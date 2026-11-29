#include <iostream>
#include <cctype>
#include <string>
#include <limits>
using namespace std;
struct checkRecord
{
    int type;
    bool valid;
};
int countDigits(long long n)
{
    if (n == 0)
        return 1;
    int count = 0;
    while (n > 0)
    {
        n = n / 10;
        count++;
    }
    return count;
}
bool isValidCnic(long long cnic)
{
    if (cnic > 0 && countDigits(cnic) == 13)
    {
        return true;
    }
    return false;
}
char genderFromCnic(long long cnic)
{
    int lastDigit = cnic % 10;
    if ((lastDigit % 2) == 0)
    {
        return 'F';
    }
    return 'M';
}
bool isValidMobile(string number)
{
    int length = number.length();
    if (length != 11 && length != 13)
    {
        cout << "Wrong length" << endl;
        return false;
    }
    if (length == 11)
    {
        if (!(number[0] == '0' && number[1] == '3'))
        {
            cout << "Wrong start, must start with '03'" << endl;
            return false;
        }
        for (int i = 0; i <= 10; i++)
        {
            if (!(isdigit(number[i])))
            {
                cout << "Contains a letter" << endl;
                return false;
            }
        }
    }
    if (length == 13)
    {
        if (!(number[0] == '+' && number[1] == '9' && number[2] == '2' && number[3] == '3'))
        {
            cout << "Wrong start, must start with '+923'" << endl;
            return false;
        }
        for (int i = 1; i < 13; i++)
        {
            if (!(isdigit(number[i])))
            {
                cout << "Contains a letter" << endl;
                return false;
            }
        }
    }
    return true;
}
bool isValidCard(long long number)
{
    if (number <= 0 || countDigits(number) < 13 || countDigits(number) > 19)
        return false;
    bool shouldDouble = false;
    int sum = 0;
    while (number > 0)
    {
        int digit = number % 10;
        number /= 10;
        if (shouldDouble == true)
        {
            digit = digit * 2;
            if (digit > 9)
            {
                digit -= 9;
            }
        }
        sum += digit;
        shouldDouble = !shouldDouble;
    }
    return (sum % 10 == 0);
}
void recordResult(checkRecord history[], int &total, int type, bool valid)
{
    if (total < 100)
    {
        history[total] = {type, valid};
        total++;
    }
    else
    {
        cout << "History full, this check was not counted." << endl;
    }
}
void showSummary(checkRecord history[], int total)
{
    int validCount = 0;
    int invalidCount = 0;
    int cnicCount = 0;
    int mobileCount = 0;
    int cardCount = 0;

    for (int i = 0; i < total; i++)
    {
        if (history[i].valid)
            validCount++;
        else
            invalidCount++;

        if (history[i].type == 1)
            cnicCount++;
        else if (history[i].type == 2)
            mobileCount++;
        else if (history[i].type == 3)
            cardCount++;
    }

    cout << "--- Session Summary ---" << endl;
    cout << "Total checks: " << total << endl;
    cout << "Valid: " << validCount << " | Invalid: " << invalidCount << endl;
    cout << "CNIC checks: " << cnicCount << endl;
    cout << "Mobile checks: " << mobileCount << endl;
    cout << "Card checks: " << cardCount << endl;
}
int main()
{
    checkRecord history[100];
    int total = 0;
    int choice;
    do
    {
        cout << "          PakVerify ID Validator          " << endl;
        cout << "1. Check CNIC" << endl;
        cout << "2. Check mobile number" << endl;
        cout << "3. Check card number" << endl;
        cout << "4. Show session summary" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            choice = 0;
        }
        switch (choice)
        {
        case 1:
        {
            long long cnic;
            cout << "Enter CNIC (13 digits, without dashes): ";
            cin >> cnic;
            if (cin.fail())
            {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cnic = 0;
            }
            bool valid = isValidCnic(cnic);
            recordResult(history, total, 1, valid);
            if (valid)
            {
                cout << "Valid, gender: " << genderFromCnic(cnic) << endl;
            }
            else if (cnic == 0)
            {
                cout << "Invalid, please enter digits only" << endl;
            }
            else
            {
                cout << "Invalid, " << countDigits(cnic) << " digits" << endl;
            }
        }

        break;
        case 2:
        {
            string number;
            cout << "Enter mobile number (11 or 13 digits): ";
            cin >> number;
            bool valid1 = isValidMobile(number);
            recordResult(history, total, 2, valid1);
            if (valid1)
            {
                cout << "Valid number" << endl;
            }
            else
            {
                cout << "Invalid number." << endl;
            }
        }
        break;
        case 3:
        {
            long long cardnumber;
            cout << "Enter card number: ";
            cin >> cardnumber;
            if (cin.fail())
            {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cardnumber = 0;
            }
            bool validCard = isValidCard(cardnumber);
            recordResult(history, total, 3, validCard);
            if (validCard)
            {
                cout << "Valid card number" << endl;
            }
            else
            {
                cout << "Invalid card number" << endl;
            }
        }
        break;
        case 4:
            showSummary(history, total);
            break;
        case 5:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice. Try again.." << endl;
            break;
        }
    } while (choice != 5);
    return 0;
}