//1512A
#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int A, B;
        cin >> A >> B;

        if (B == 1) {
            cout << "NO" << endl;
        } else {
            cout << "YES" << endl;
            long long x = A;
            long long y = A * B;
            long long z = x + y;
            cout << x << " " << y << " " << z << endl;
        }
    }

    return 0;
}
