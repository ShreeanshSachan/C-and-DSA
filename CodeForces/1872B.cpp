#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        ll t;
        cin>>t;
        while(t--){
                ll n;
                cin>>n;
                ll ans = 1e18;
                for(int i = 0 ; i<n ; i++){
                        ll d,s;
                        cin>>d>>s;
                        ans = min(ans , (2*d+s-1)/2);
                }
                cout<<ans<<endl;
        }
}