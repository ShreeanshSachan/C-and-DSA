#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        int t;
        cin>>t;
        while(t--){
                int k,q;
                cin>>k>>q;
                vector<ll> v(k) , n(q);
                for(int i = 0 ; i<k ; i++){
                        cin>>v[i];
                }
                for(int i = 0 ; i<q ; i++){
                        cin>>n[i];
                        int res = min(n[i] , v[0]-1);
                        cout<<res<<" ";
                }
                cout<<endl;
        }
}