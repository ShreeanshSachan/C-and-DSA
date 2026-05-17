#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int m, k, a1, ak;
        cin >> m >> k >> a1 >> ak;

        int count = 0;

        // Handle the case when m is less than k
        if (m < k) {
            count = m; // Use m regular coins worth 1 burle
        } else {
            // Use regular coins worth 1 burle as much as possible
            count = min(m, a1);

            // Calculate how many fancy coins worth k burles we need to use
            int needed_fancy_coins = (m - count + k - 1) / k;

            // Use either available fancy coins or needed fancy coins, whichever is smaller
            count += min(ak, needed_fancy_coins);
        }

        cout << count << endl;
    }

    return 0;
}
