#include <iostream>
#include <string>
using namespace std;

int main() {
    string s, t;
    cin >> s >> t;
    
    int n = s.size();
    bool isReversed = true;
    
    for (int i = 0; i < n; i++) {
        if (s[i] != t[n - i - 1]) {
            isReversed = false;
            break;
        }
    }
    
    if (isReversed) {
        cout << "YES";
    } else {
        cout << "NO";
    }
    
    return 0;
}
