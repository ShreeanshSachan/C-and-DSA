#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        int t;
        cin>>t;
        while(t--){
                ll x,y,z,k;
                cin>>x>>y>>z>>k;
                ll ans = 0;
                for(ll i = 1 ; i<=x ; i++){
                        for(ll j = 1 ; j<=y ; j++ ){
                                if(k%(i*j)) continue;
                                ll l = k/(i*j);
                                if(l>z)continue;
                                ll c1 = x-i+1 ;
                                ll c2 = y-j+1 ;
                                ll c3 = z-l+1 ;
                                ans = max(ans,c1*c2*c3);
                        }
                }
                cout<<ans<<endl;
        }
}