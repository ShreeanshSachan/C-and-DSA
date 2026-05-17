#include<iostream>
using namespace std;
int Sum(int n){
    if(n == 0){
        return 1;
    }
    else{
        return Sum(n-1)*n;
    }
}
int main(){
    int number = 10;
    int sum = Sum(number);
    cout<<sum;
    return 0;
}