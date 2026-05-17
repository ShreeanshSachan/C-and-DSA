#include<iostream>
using namespace std;
int fact(int n ){
    if(n == 0){
        return 1;
    }
    else{
        return n*fact(n-1);
    }
}
int nCr(int n , int r){
    int num , den ; 
    num = fact(n);
    den = fact(n-r)*fact(r);
    return num / den;
}
int main(){
    int a;
    a = nCr(18,14);
    cout<<a;
    return 0;
}
    