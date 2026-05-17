#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ll t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<ll> v(n);
        ll ans = 0;
        for(ll i = 0 ; i<n ; i++){
            cin>>v[i];
        }
        ans = v[0] - 1ll;
        for(ll i = 1 ; i<n ; i++){
            if(v[i] > v[i-1]){
                ans += v[i] - v[i-1];
            }
        }
        cout<<ans<<endl;
    }
}