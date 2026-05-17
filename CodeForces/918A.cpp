#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    char A[n];
    for (int i = 0; i < n; i++) {
        A[i] = 'o';
    }
    int B[n];
    B[0] = 1;
    B[1] = 2;
    if (n >= 1) {
        A[0] = 'O';
    }
    if (n >= 2) {
        A[1] = 'O';
    }
    for (int i = 2; i < n; i++) {
        B[i] = B[i - 1] + B[i - 2];
        if (B[i] - 1 < n) {
            A[B[i] - 1] = 'O';
        } else {
            break;
        }
    }
    for (char x : A) {
        cout << x;
    }
}
