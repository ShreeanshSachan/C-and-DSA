#include<iostream>
using namespace std;
int Sum(int num){
    if(num != 0){
        return (num%10 +Sum(num/10));
    }
    else{
        return 0;
    }
}
int main(){
    int num;
    cout<<"Enter the Number : "<<endl;
    cin>>num;
    int sum = Sum(num);
    cout<<sum;
    return 0;
}