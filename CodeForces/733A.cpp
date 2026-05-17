#include<bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int n = s.length();
    vector<int> v; 
    for (int i = 0; i < n; i++) {
        if (s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U' || s[i] == 'Y') {
            v.push_back(i);
        }
    }
    int dudududu = 0;
    if (v.empty()) {
        cout << n + 1;
    } else {
        for (int i = 1; i < v.size(); i++) {
            dudududu = max(dudududu, v[i] - v[i - 1]);
        }
        dudududu = max(dudududu, v[0] + 1);
        dudududu = max(dudududu, n - v.back());
        cout << dudududu;
    }
    return 0;
}
