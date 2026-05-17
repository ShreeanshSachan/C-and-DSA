#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        ll t;
        cin>>t;
        while(t--){
                ll n;
                cin>>n;
                vector<ll> v(n);
                for(int i = 0 ; i<2*n ; i++){
                        cin>>v[i];
                }
                sort(v.begin() , v.end());
                ll sum = 0;
                for(int i = 0 ; i<2*n ; i+=2){
                        sum += v[i];
                }
                cout<<sum<<endl;
        }
}