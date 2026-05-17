#include<bits/stdc++.h> 
using namespace std;
typedef long long ll;
int main(){
    ll t;
    cin>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if((a+b)%2 == 0)
            cout<<"Bob"<<endl;
        else
            cout<<"Alice"<<endl;
    }
}