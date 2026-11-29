#include <iostream>
using namespace std;
struct checkRecord
{
    int type;
    bool valid;
};
int countDigits(long long n){
    if (n==0) return 1;
    int count=0;
    while(n>0){
        n=n/10;
        count++;
    }
    return count;
}
bool isValidCnic(long long cnic){
  if(cnic>0&&countDigits(cnic)==13){ return true;}
  return false;
  
}
char genderFromCnic(long long cnic){
    int lastDigit=cnic%10;
    if((lastDigit%2)==0) {return 'F';}
    return 'M';
}

int main()
{
    checkRecord history[100];
    int total = 0; int count=0;
    int choice; long long cnic;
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
        case 1:{
long long cnic;
cout<<"Enter CNIC (13 digits, without dashes): ";
cin>>cnic;
bool valid=isValidCnic(cnic);
history[total]={1, valid};
total++;
 if(valid) {cout<<"Valid, gender: "<<genderFromCnic(cnic)<<endl;}
else {cout<<"Invalid, "<<countDigits(cnic)<<" digits"<<endl;}
        }
            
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