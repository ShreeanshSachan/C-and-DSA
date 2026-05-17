#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ll n;
    cin>>n;
    vector<ll> b(n);
    for(ll i = 0 ; i<n ;i++)cin>>b[i];
    sort(b.begin() , b.end());
    ll diff = b[n-1] - b[0];
    ll couB = 0;
    ll couS = 0;
    for(int i = 0 ; i<n ; i++){
        if(b[i] == b[n-1]){
            couB++;
        }
        else if(b[i] == b[0]){
            couS++;
        }
    }
    ll res = min(couB , couS);
    if(b[0] == b[n-1]){
        cout<<diff<<" "<<n*(n-1)/2;
    }
    else{
        cout<<diff<<" "<<couS*couB;
    }
}