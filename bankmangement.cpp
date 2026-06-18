#include<iostream>
using namespace std;
class bank
{
    string name;
    int accountno;
    float balance;
    public:
    float amount;
    float withdra;
    void createaccount()
    {cout<<"enter the name:"<<endl;
      cin>>name;
     cout<<"enter the account number:"<<endl;
     cin>>accountno;
     cout<<"enter the intial balance:"<<endl;   
     cin>>balance;
     cout<<"account created sucesfully";

    }
    void deposit()
    {cout<<"enter the amount that you have to depoist:"<<endl;
        cin>>amount;
        balance=balance+amount;
        cout<<"the value of balance after the deposition:"<<endl;
        cout<<balance<<endl;
        cout<<"money deposited succesfully "<<endl;

    }
    void withdraw()
    {cout<<"enter the amount that you have to withdraw :"<<endl;
        cin>>withdra;
        if(withdra>balance){
            cout<<"you don't have enough balance";

        }
        if(withdra<=balance){
            balance=balance-withdra;
            cout<<"you have :"<<balance<<endl;
        }

    }
    void display()
    {
        cout<<"name :"<<name<<endl;
        cout<<"accountno :"<<accountno<<endl;
        cout<<"balance :"<<balance<<endl;
    }
};
int main()
{bank b;
int choice;
while(true)
{cout<<"  bank managment system"<<endl;
 cout<<"enter 1 to create account"<<endl;
 cout<<"enter 2 for deposition"<<endl;
 cout<<"enter 3 for withdraw money"<<endl;
 cout<<" enter 4 for display information"<<endl;
 cout<<"enter 5 for exit"<<endl;
 cout<<"enter the choice "<<endl;
 cin>>choice;
 switch(choice)
 { case 1:
    b.createaccount();
    break;
    case 2:
    b.deposit();
    break;
    case 3:
    b.withdraw();
    break;
    case 4:
    b.display();
    break;
    case 5:
    cout<<"thnak you";
    exit(0);
    break;
    default:
    cout<<"invalid choice";
     break;


 }
}    
    
}