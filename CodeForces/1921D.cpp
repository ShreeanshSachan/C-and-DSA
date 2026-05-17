#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ll t;
    cin >> t;
    while (t--) {
                int n, m;
                cin>>n>>m;
                vector<int> a(n), b(m);
                for(int i = 0 ; i<n ; i++) cin >> a[i];
                for(int i = 0 ; i<m ; i++) cin >> b[i];
                sort(a.begin(), a.end());
                sort(b.begin(), b.end());
                ll ans = 0, i1 = 0, j1 = n - 1, i2 = 0, j2 = m - 1;
                while(i1 <= j1){
                        ll c = abs(a[i1] - b[j2]);
                        ll d = abs(a[j1] - b[i2]);
                        if(c > d){
                                ans += c;
                                i1++;
                                j2--;
                        }
                        else{
                                ans += d;
                                i2++;
                                j1--;
                        }
                }
                cout << ans << endl;
        }
}
