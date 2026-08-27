//ATM
/*#include<iostream>
using namespace std;

int main(){
    int a,b;

    cout<<"Enter account balance : ";
    cin>>a;

    cout <<"Enter withdrawal amount : ";
    cin>>b;

    if ( b<=0 ){
        cout<<"Invalid amount";
    }
    else if( b>a ){
        cout<<"Insufficient Balance";
    }else {
        cout<<"Transaction Successful\n Remaining Balance: RsXXXX\n";
              
    }

    return 0;

}  */

#include<iostream>
using namespace std;

int main(){
    int balance, withdrawal;

cout << "Enter Account Balance: ";
cin >> balance;

cout << "Enter Withdrawal Amount: ";
cin >> withdrawal;

if (withdrawal <= 0)
{
    cout << "Invalid Amount";
}
else if (withdrawal > balance)
{
    cout << "Insufficient Balance";
}
else
{
    balance = balance - withdrawal;

    cout << "Transaction Successful\n";
    cout << "Remaining Balance: Rs " << balance;
}

}



