#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
signed main(){
        ll t;
        cin>>t;
        while(t--){
                ll n,k,a,b;
                cin>>n>>k>>a>>b;
                vector<pair<ll,ll>> v;
                for(int i = 0 ; i<n;  i++){
                        ll x,y;
                        cin>>x>>y;
                        v.push_back({x,y});
                }
                if(a<=k && b<=k){
                        cout<<"0"<<endl;
                        continue;
                }
                if(b<a){
                        swap(a,b);
                }
                ll dis = abs(v[a-1].first - v[b-1].first) + abs(v[a-1].second - v[b-1].second);
                ll dis1 = 1e18;
                ll dis2 = 1e18;
                for(int i = 0 ; i<k ; i++){
                        dis1 = min(dis1 , abs(v[a-1].first - v[i].first)+abs(v[a-1].second - v[i].second));
                        dis2 = min(dis2 , abs(v[b-1].first - v[i].first)+abs(v[b-1].second - v[i].second));
                        dis = min(dis , dis1+dis2);
                }
                cout<<dis<<endl;

        }
}