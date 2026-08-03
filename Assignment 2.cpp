#include<iostream>
using namespace std;
class Bank
{
    private:
        int acc_no;
        string name;
        float balance;
        
    public:
    void create()
    {
        cout<<"Enter Account number:";
        cin>>acc_no;
        cout<<"Enter name:";
        cin>>name;
        cout<<"Enter Balance:";
        cin>>balance;
    }
    
    void deposit()
    {
        float amt;
        cout<<"Enter amount to be deposited:";
        cin>>amt;
        balance = balance+amt;
        cout<<"Amount deposited successfully";
        cout<<"Current balance:"<<balance;
    }
    
    void withdraw()
    {
        float amt;
        cout<<"Enter the amount to be withdrawn:";
        cin>>amt;
        
        if(amt<=balance)
        {
            balance=balance-amt;
            cout<<"Amount withdrawn successfully";
            cout<<"Current balance:"<<balance;
        }
        else
        {
            cout<<"Insufficient balance";
        }
    }
    void display()
    {
        cout<<"Account Number:"<<acc_no;
        cout<<"Name:"<<name;
        cout<<"Balance: "<<balance;
}
};


int main()
{
 Bank cust1;
 int choice;
 cout<<"1.Create\n 2.Deposit\n 3.Withdraw\n 4.Display \n 5.Exit\n";
 cout<<"Enter your choice:";
 cin>>choice;

 switch(choice)
 {
 case(1):
 {
 cust1.create();
 break;
 }
 case(2):
 {
 cust1.deposit();
 break;
 }
 case(3):
 {
 cust1.withdraw();
 break;
 }
 case(4):
 {
 cust1.display();
 break;
 }
 case(5):
 {
 break;
 }
 default:
 {
 cout<<"Invalid choice";
 }
 }
 return 0;
}
