#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n,k;
        cin>>n;
        cin>>k;
        vector<ll> v(n);
        for(int i = 0 ; i<n ; i++)cin>>v[i];
        if(is_sorted(v.begin() , v.end()) || k>1)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }
}