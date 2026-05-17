#include <bits/stdc++.h>
using namespace std;

int main() {
    string s1, s2;
    cin >> s1 >> s2;
    int n;
    cin >> n;
    pair<string, string> A[n + 1];
    A[0].first = s1;
    A[0].second = s2;
    for (int i = 1; i <= n; i++) {
        cin >> A[i].first >> A[i].second;
    }
    cout << A[0].first << " " << A[0].second << "\n";
    for (int i = 1; i <= n; i++) {
        cout << A[i].first << " ";
        if (A[i - 1].first == A[i].first) {
            cout << A[i].second;
        } else {
            cout << A[i - 1].second;
        }
        cout << "\n";
    }
    return 0;
}
