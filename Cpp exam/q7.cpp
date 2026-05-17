#include<iostream>
using namespace std;
class Account{
        public :
                string cust_name;
                int acc_num;
                string acct_type;
                double balance;
                Account(string cn , int an , string at) : balance(0){
                        cust_name = cn;
                        acc_num = an;
                        acct_type = at;
                }
                void deposit(int x){
                        balance += x;
                        cout<<"Deposit Successful !! "<<endl;
                        cout<<"Updated Balance : "<<balance<<endl;
                }
                void withdraw(int x){
                        if(balance < x)
                                cout<<"Insufficient Balance !!"<<endl;
                        else{
                                balance -= x;
                                cout<<"Withdrawal Successful !!"<<endl;
                                cout<<"Updated Balance : "<<endl;
                        }
                }
                void display(){
                        cout<<"Account Number : "<<acc_num<<endl;
                        cout<<"Customer Name : "<<cust_name<<endl;
                        cout<<"Account type : "<<acct_type<<endl;
                        cout<<"Balance : "<<balance<<endl;
                }
};
class Cur_Acc : public Account{
        public :
                Cur_Acc(string cn  ,int an , string at) : Account(cn , an , at){}
                void checkbook(){
                        Account :: display();
                }
                void deposit(){
                        int amount = 0;
                        cout<<"Enter the amount : "<<endl;
                        cin>>amount;
                        Account :: deposit(amount);
                }
                void withdraw(){
                        int amount = 0;
                        cout<<"Enter the amount : "<<endl;
                        cin>>amount;
                        Account :: withdraw(amount);
                }
                void minBal(){
                        if(balance < 500){
                                cout<<"Minimum balance fee : 50 "<<endl;
                                balance -= 50;
                        }
                }
};
class Sav_Acc : public Account{
        public :
                Sav_Acc(string cn , int an , string at) : Account(cn,an,at){}
                void deposit(){
                        int amount = 0;
                        cout<<"Enter the amount : "<<endl;
                        cin>>amount;
                        Account :: deposit(amount);
                }
                void withdraw(){
                        int amount = 0;
                        cout<<"Enter the amount : "<<endl;
                        cin>>amount;
                        Account :: withdraw(amount);
                }
                void interest(){
                        double x = balance*0.1;
                        Account :: deposit(x);
                }
};
int main(){
        string name;
        int acc;
        string acct;
        cout<<"Choose account type : "<<endl;
        cin>>acct;
        if(acct == "c"){
                cout<<"Enter details : "<<endl;
                cin>>name>>acc;
                cout<<"Enter first deposit amount : "<<endl;
                Cur_Acc obj()
        }
}
