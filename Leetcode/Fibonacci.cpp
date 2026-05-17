#include<iostream>
using namespace std;
int F[10];
int Fib(int n){
    if(n <= 1){
        return n;
    }
    else{
        if(F[n-2] == -1){
            F[n-2] = Fib(n-2);
        }
        if(F[n-1] == -1){
            F[n-1] =Fib(n-1);
        }
        return Fib(n-2)+Fib(n-1);
    }
}
int main(){
    int F[10];
    for(int i = 0 ; i<10 ; i++){
        F[i] = -1;
    }
    cout<<Fib(9);
    return 0;
}