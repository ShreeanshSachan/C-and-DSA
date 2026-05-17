//1826
#include <iostream>
using namespace std;

int gcd(int a, int b) {
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int arr[100005];
        int maxRemainder = 0;

        for (int i = 0; i < n; i++) {
            cin >> arr[i];
            maxRemainder = max(maxRemainder, arr[i]);
        }

        int g = 0;
        for (int i = 0; i < n; i++) {
            g = gcd(g, maxRemainder - arr[i]);
        }

        int largestX = 0;
        for (int x = 1; x * x <= g; x++) {
            if (g % x == 0) {
                largestX = max(largestX, x);
                largestX = max(largestX, g / x);
            }
        }

        cout << largestX << endl;
    }

    return 0;
}
