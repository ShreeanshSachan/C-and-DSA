#include<bits/stdc++.h> 
using namespace std;
typedef long long ll;
int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll> v;
        ll maxL = 0;
        ll minL = 1e18;
        for(int i = 0 ; i<n ; i++){
            ll a,b;
            cin>>a>>b;
            if(a == 1)
                maxL = max(b,maxL);
            else if(a == 2)
                minL = min(b,minL);
            else 
                v.push_back(b);
        }
        ll count  = v.size();
        for(int i = 0 ; i<v.size() ; i++){
            if(v[i]<maxL || v[i]>minL)
                count--;
        }
        cout<<max(minL - maxL - count+1 , 0LL)<<endl;
    }
}