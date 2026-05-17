#include<bits/stdc++.h>
using namespace std;
int main(){
    int num;
    cin>>num;
    int sum = 0;
    int n = 1;
    while(sum<num){
        sum = sum+n;
        ++n;
    }
    if(sum == num){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
}