#include<bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int n = s.size();
    bool judge = false;
    
    for (int i = 0; i < n - 1; i++) {
        if (!((s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u')
            || (s[i + 1] == 'a' || s[i + 1] == 'e' || s[i + 1] == 'i' || s[i + 1] == 'o' || s[i + 1] == 'u')
            || (s[i] == 'n'))) {
            judge = true;
            break;
        }
    }
    
    if (judge) {
        cout << "NO";
    } else {
        if (s[n - 1] != 'a' && s[n - 1] != 'e' && s[n - 1] != 'i' && s[n - 1] != 'o' && s[n - 1] != 'u' && s[n - 1] != 'n') {
            cout << "NO";
        } else {
            cout << "YES";
        }
    }
    
    return 0;
}
