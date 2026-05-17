#include <bits/stdc++.h>
using namespace std;

string solve(int n) {
    if (n == 1) return "a";
    
    string ans = "ab";
    
    for (int i = 2; i < n - 1; i++) {
        ans += (ans[i - 1] == 'b' ? 'a' : 'b');
    }
    
    int c = n / 3;
    ans.append(c, 'c');
    
    return ans;
}

int main() {
    int n;
    cin >> n;
    
    cout << solve(n) << endl;
    
    return 0;
}
