#include<bits/stdc++.h>
using namespace std;
typedef  long long ll;
int main(){
    ll t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<ll> v(n);
        ll ans = -1;
        for(int i = 0 ; i<n ; i++)cin>>v[i];
        for(int i = 1 ; i<=n ; i++){
            if(n%i == 0){
                ll mx = -1e18 , mn = 1e18;
                for(int j= 0 ; j<n ; j+=i){
                    ll sum = 0;
                    for(int k = j ; k< i+j ; ++k){
                        sum+=v[k];
                    }    
                    mx = max(mx , sum);
                    mn = min(mn , sum);
                }
                ans = max(ans , mx-mn);
            }   
        }
        cout<<ans<<endl;
    }
}