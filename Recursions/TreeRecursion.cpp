#include<iostream>
using namespace std;
int fun(int n){
    if(n>0){
        fun(n-1);
        fun(n-1);
        cout<<n<<endl;
    }
    return 0;
}
int main(){
    int a = 3;
    fun(a);
    return 0;
}
