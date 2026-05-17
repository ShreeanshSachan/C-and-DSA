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
                for(int i = 0 ; i<n ; i++) cin>>v[i];
                sort(v.begin() , v.end());
                ll count = 0;
                for(int i = n-2 ; i>=0 ; i--){
                        if(v[n-1] == v[i]){
                                count++;
                        }
                }
                if(n%2 == 0){
                        if(count%2 == 0) cout<<"YES"<<endl;
                        else cout<<"NO"<<endl;
                }
                else{
                        if(count%2 == 1) cout<<"YES"<<endl;
                        else cout<<"NO"<<endl;
                }
        }

}