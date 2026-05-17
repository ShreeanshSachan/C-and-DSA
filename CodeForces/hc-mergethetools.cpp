#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    string s;
    int k;
    cin >> s >> k;
    int n = s.length();
    vector<string> ans; 
    for (int i = 0; i < n; i += k) {
        unordered_set<char> seen;
        string unique = ""; 
        for (int j = i; j < min(i + k, n); j++) {
            if (seen.find(s[j]) == seen.end()) {
                unique += s[j]; 
                seen.insert(s[j]);
            }
        }
        ans.push_back(unique); 
    }
    for (const auto& str : ans) {
        cout << str << endl;
    }

    return 0;
}
