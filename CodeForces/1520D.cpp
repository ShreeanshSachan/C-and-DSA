/*#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll> v(n);
        int count = 0;
        for(int i = 0 ; i<n ; i++)cin>>v[i];
        for(int i = 0 ; i<n ; i++){
            for(int j = i+1 ; j<n ; j++){
                if(v[j] - v[i] == j-i){
                    count++;

                }
            }
        }
        cout<<count<<endl;
    }
}*/
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    ll t;
    scanf("%lld", &t);
    while (t--) {
        ll n;
        scanf("%lld", &n);
        map<ll, ll> m;
        ll ans(0);
        for (ll p = 0; p < n; p++) {
            ll x;
            scanf("%lld", &x);
            x -= p;
            if (m.count(x)) {
                ans += m[x];
            }
            ++m[x];
        }
        printf("%lld\n", ans);
    }
}
