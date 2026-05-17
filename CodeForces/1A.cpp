#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ll n,m,a;
    cin>>n>>m>>a;
    ll x = static_cast<ll>(ceil(static_cast<double>(n)/a));
    ll y = static_cast<ll>(ceil(static_cast<double>(m)/a));
    ll res = x*y;
    cout<<res<<endl;
}