#include<iostream>
using namespace std;
double Taylor(int x, int n){
    static double s = 1;
    if(n == 0){
        return s;
    }
    else{
        s = 1+(x*s/n);
        return Taylor(x,n-1);
    }
}
int main(){
    cout<<Taylor(3,100);
    return 0;
}