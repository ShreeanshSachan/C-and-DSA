#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int main(){
        ll t;
        cin>>t;
        while(t--){
                ll n,x;
                cin>>n>>x;
                vector<ll> v(n);
                for(int i = 0 ; i<n ; i++){
                        cin>>v[i];
                }
                ll lo = 0, hi = 2'000'000'007;   
                while (lo < hi) {
                        ll mid = lo + (hi - lo + 1) / 2;
                        ll tot = 0;
                        for (int i = 0; i < n; i++) {
                                tot += max(mid - v[i], 0LL);
                        }
                        if (tot <= x) {
                                lo = mid;
                        } 
                        else {
                                hi = mid - 1;
                        }
                }
                cout << lo << endl;
        }
}