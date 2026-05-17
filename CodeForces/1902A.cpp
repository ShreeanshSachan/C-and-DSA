#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        string s;
        cin>>s;
        int c0 = 0;
       
        for(int i = 0 ; i<n ; i++){
            if(s[i] == '0'){
                c0++;
            }
        }
        if(c0 == 0){
            cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
        }
    }
}