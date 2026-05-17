//1845A
#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k, x;
        cin >> n >> k >> x;

        if (k == 1 || x == 1 || x == k) {
            cout << "NO" << endl;
        } else {
            cout << "YES" << endl;
            int m = n - 1;
            int numTaken = 0;
            for (int i = 1; i <= m; i++) {
                if (i != x)
                    numTaken++;
            }
            numTaken++;
            cout << numTaken << endl;

            for (int i = 1; i <= m; i++) {
                if (i != x)
                    cout << i << " ";
            }
            cout << m + x << endl;
        }
    }

    return 0;
}
