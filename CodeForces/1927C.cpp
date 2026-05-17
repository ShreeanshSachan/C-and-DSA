#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ll t;
    cin >> t;
    while (t--) {
        ll n, m, k;
        cin >> n >> m >> k;
        ll arr[n];
        ll arr1[m];
        for (int i = 0; i < n; i++)
            cin >> arr[i];
        for (int i = 0; i < m; i++)
            cin >> arr1[i];
        set<ll> st, st1, stc;
        for (int i = 0; i < n; i++) {
            st.insert(arr[i]);
            stc.insert(arr[i]);
        }
        for (int i = 0; i < m; i++) {
            st1.insert(arr1[i]);
            stc.insert(arr1[i]);
        }
        bool flag = true;
        for (ll i = 1; i <= k; i++) {
            if (stc.find(i) == stc.end()) {
                flag = false;
                break;
            }
        }
        ll f = 0, s = 0;
        for (ll i = 1; i <= k; i++) {
            if (st.find(i) != st.end() && st1.find(i) == st1.end()) {
                f++;
            } else if (st1.find(i) != st1.end() && st.find(i) == st.end()) {
                s++;
            }
        }
        if (flag && (f <= k / 2 && s <= k / 2))
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
}
