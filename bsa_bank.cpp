
#include <iostream>
using namespace std;

int balance=100;

int getBalance(){
    return balance;
}

void withdraw(int amount){
    if(balance>amount){
        balance-=amount;
        cout<< "\n Withdrawn amount: "<< amount;
        cout<< "\n current balance: " << balance << endl;
    }else{
        cout<< "\n Not enough balance" << endl;
    }
    
}

void addAmount(int amount){
    if(amount>0){
        balance+=amount;
        cout << "\n amount added: " << amount;
        cout<< "\n current balance: " << balance << endl;
    }else{
        cout << "\n amount cant be 0" << endl;
    }
}

int main(){
    int choise,amount;
    cout << "----------------------";
    cout<< "\n Welcome to bsa Bank";
    cout << "\n----------------------";
     while(true){
         cout<<" \n choose action";
         cout << "\n 1.check balance \n 2.withdraw amount \n 3.Add amount \n Enter choise :";
         cin>>choise;
         switch (choise){
             case 1:
             {cout<<"\n" <<getBalance();
             break;}
             case 2:
             {cout<<"\n Enter amount to withdraw: ";
             cin>>amount;
             withdraw(amount);
             break;}
             case 3:
             {
                 cout << "\nEnter amount to add: ";
                 cin >> amount;
                addAmount(amount);
                break;
             }
             default:{
                 cout << "\n Enter valid choise";
             }
         }
     }
    
}