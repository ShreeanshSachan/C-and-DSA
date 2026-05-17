#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        ll t;
        cin>>t;
        while(t--){
                ll n;
                cin>>n;
                vector<ll> a(n);
                for(ll i = 0 ; i<n ; i++){
                        cin>>a[i];
                }
                ll x = 0;
                for (int i = 0; i < n; ++i) {
                        x = __gcd(x, abs(a[i] - a[n - i - 1]));
                }
                cout <<x<<endl;
        }
}