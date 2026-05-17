#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
        ll n;
        cin>>n;
        vector<ll> v(n);
        ll x = 1;
        ll y = n;

        for(int i = 1 ; i<=n ; i++){
                if(i%2 == 0){
                        cout<<x<<" ";
                        x++;
                }
                else{
                        cout<<y<<" ";
                        y--;
                }
        }
        cout<<endl;
        return;
}
int main(){
        int t;
        cin>>t;
        while(t--){
                solve();
        }
}