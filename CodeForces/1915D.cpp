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
        string ans;
        map<ll,ll> mp;
        mp['a'] = 1;
        mp['e'] = 1;
        for(int i = 0 ; i<n ; i++){
            if(mp[s[i]]){
                ans.push_back(s[i]);
                int j = i+1;
                if(j = n-1){
                    continue;
                }
                else if(j+1 <= n-1){
                    if(mp[s[j]] == 0 && mp[s[j+1]] == 0){
                        ans.push_back(s[j]);
                        ans.push_back('.');
                        i = j;
                    }
                    else{
                            ans.push_back('.');
                    }
                }
            }
            else{
                ans.push_back(s[i]);
            }
        }
        cout<<ans<<endl;
    }
}