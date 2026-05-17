#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t>0){
        int n;
        cin>>n;
        if(n == 2){
            cout<<"2"<<endl;
        }
        else if( n>2 && n%2 == 0){
            cout<<"0"<<endl;
        }
        else if(n>2 && n%2 == 1){
            cout<<"1"<<endl;
        }
        t--;
    }
}