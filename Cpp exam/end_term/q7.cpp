#include<bits/stdc++.h>
using namespace std;
class Account {
        public :
                int acc_no;
                double bal;
                string name;
                string acc_type;
                Account(int acc_no , string acc_t , string name) : bal(0){
                        acc_no = acc_no;
                        acc_type = acc_t;
                        name = name;
                }
                void deposit(int x ){
                        bal += x;
                        cout<<"Deposit successful !!\nCureent Balance is : "<<bal<<endl;
                }
                void withdraw(int x ){
                        if(bal < x){
                                cout<<"Insufficient Balance !! "<<endl;
                        }
                        else{
                                bal -= x;
                                cout<<"Withdrew "<<x<<"\nCurrent Balance : "<<bal;
                        }
                }
                void display(){
                        cout<<"Account Number : "<<acc_no<<endl;
                        cout<<"Customer Name : "<<name<<endl;
                        cout<<"Account type : "<<acc_type<<endl;
                        cout<<"Current Balance : "<<endl;
                }
};
class Curr_Acc : public Account{
        public : 
                Curr_Acc(int an , string at , string na): Account(an,at,na){}
                void checkbook(){
                        Account :: display();
                }
                void deposit(){
                        int amount = 0;
                        cout<<"Enter the Amount : "<<endl;
                        cin>>amount;
                        Account :: deposit(amount);
                }
                void withdraw(){
                        int amount = 0;
                        cout<<"Enter the amount : "<<endl;
                }
};
int main(){

}