#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        ll t;
        cin>>t;
        while(t--){
                ll l,r,d,u;
                cin>>l>>r>>d>>u;
                if((l == r) && (l == u) && (l == d)){
                        cout<<"Yes\n";
                }
                else{
                        cout<<"No\n";
                }
        }
}