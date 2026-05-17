//1789A
#include <iostream>
using namespace std;

const int MAX_N = 100;

int n;
int arr[MAX_N];

int gcd(int a, int b) {
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

bool isGood(int length) {
    int g = arr[0];
    for (int i = 1; i < length; i++) {
        g = gcd(g, arr[i]);
    }
    return g <= length;
}

bool isBeautiful(int prefixLength) {
    if (prefixLength < 2)
        return false;
    
    for (int i = 2; i <= prefixLength; i++) {
        if (!isGood(i))
            return false;
    }
    return true;
}

bool permute(int currentIndex) {
    if (currentIndex == n) {
        for (int prefixLength = 2; prefixLength <= n; prefixLength++) {
            if (isBeautiful(prefixLength))
                return true;
        }
        return false;
    }

    for (int i = currentIndex; i < n; i++) {
        swap(arr[currentIndex], arr[i]);
        if (permute(currentIndex + 1))
            return true;
        swap(arr[currentIndex], arr[i]); // Backtrack
    }

    return false;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        cin >> n;
        for (int i = 0; i < n; i++)
            cin >> arr[i];

        if (permute(0))
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    }

    return 0;
}
