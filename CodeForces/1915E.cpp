#include<bits/stdc++.h>
using namespace std;
typedef long long ll ;
int main(){
    ll t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<ll> v(n);
        unordered_map<ll,ll> df;
        ll sE = 0, sO = 0;
        string ans = "NO";
        for(int i = 0 ; i<n ; i++){
            cin>>v[i];
        }
        for(int i = 0 ; i<n ; i++){
            if(i&1)sO+=v[i];
            else sE+=v[i];
            ll res = sO-sE;
            if(res == 0 || df.find(res) != df.end()){
                ans = "YES";
                break;
            }
            df[res] = i;
        }
        cout<<ans<<endl;
    }
}