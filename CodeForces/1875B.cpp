#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        ll t;
        cin>>t;
        while(t--){
                ll n,m,k;
                cin>>n>>m>>k;
                vector<ll> v1(n),v2(m);
                for(ll i = 0 ; i<n ; i++){
                        cin>>v1[i];
                }
                for(ll i = 0 ; i<m ; i++){
                        cin>>v2[i];
                }
                sort(v1.begin() , v1.end());
                sort(v2.begin() , v2.end());
                if(k>1){
                        if(k%2 == 0){
                                ll sum = 0;
                                for(ll i = 0 ; i<n ; i++){
                                        sum+=v1[i];
                                }
                                cout<<sum<<endl;
                        }
                        else{
                                ll sum = v2[m-1];
                                for(ll i = 1 ; i<n ; i++){
                                        sum += v1[i];
                                }
                                cout<<sum<<endl;
                        }
                }
                else{
                        ll sum = 0 ;
                        if(v1[0]>=v2[m-1]){
                                for(ll x : v1){
                                        sum+=x;
                                }
                                cout<<sum<<endl;
                        }
                        else{
                                sum = v2[m-1];
                                for(ll i = 1 ; i<n ; i++){
                                        sum += v1[i];
                                }
                                cout<<sum<<endl;
                        }
                }
        }
}