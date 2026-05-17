#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int n = s.length();
        bool pal = true;

        for (int i = 0; i < n / 2; i++) {
            if (s[i] != s[n - i - 1]) {
                pal = false;
                break;
            }
        }

        if (pal == true) {
            string s_old = s;
            sort(s.begin(), s.end());
            if (s_old == s) {
                cout << "-1\n";
            } else {
                cout << s << endl;
            }
        } else {
            sort(s.begin(), s.end()); 
            cout << s << endl;
        }
    }
    return 0;
}

