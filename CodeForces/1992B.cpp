#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        ll t;
        cin>>t;
        while(t--){
                ll n,k;
                cin>>k>>n;
                vector<ll> v(n);
                for(int i = 0 ; i<n ; i++){
                        cin>>v[i];
                }
                sort(v.begin() , v.end());
                int sum = 0 ;
                int count = 0;
                for(int i = 0 ; i<n-1 ; i++){
                        count+=v[i]-1;
                        sum += v[i];
                }
                cout<<count+sum<<endl;
        }
}