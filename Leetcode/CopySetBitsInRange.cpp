#include<iostream>
#include<string>
using namespace std;
int main(){
    int num1,num2;
    cout<<"Enter the X Number : ";
    cin>>num1;
    int rem1= 0;
    string Decimal1 = " ";
    while(num1>=1){
       rem1 = num1 % 2;
       Decimal1 = to_string(rem1) + Decimal1;
       num1 = num1/2;
    }
    cout<<Decimal1;
    cout<<"Enter the Y Number : ";
    cin>>num2;
    int rem2=0;
    string Decimal2 = " ";
     while(num2>=1){
       rem2 = num2 % 2;
       Decimal2 = to_string(rem2) + Decimal2;
       num2 = num2/2;
    }
    cout<<Decimal2;
    int L,R;
    cout<<"Enter the range for the set Bits : ";
    cin>>L>>R;
    
}