#include <iostream>
using namespace std;
struct checkRecord
{
    int type;
    bool valid;
};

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
        switch (choice){
        case 1:
            cout << "Coming soon...\n";
        break;
    case 2:
        cout << "Coming soon...\n";
        break;
    case 3:
        cout << "Coming soon...\n";
        break;
    case 4:
        cout << "Coming soon...\n";
        break;
    case 5:
        cout << "Exiting...\n";
        break;
    default:
        cout << "Invalid choice. Try again..";
        break;}

    } while (choice!=5);
    return 0;
}