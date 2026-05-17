#include <iostream>
#include <string>
#include <set>

using namespace std;

int main() {
    string s;
    cin >> s;

    int n = s.length();
    set<string> distinct;

    for (int i = 0; i < n; ++i) {
        distinct.insert(s);
        s = s[n - 1] + s.substr(0, n - 1);
    }

    cout << distinct.size() << endl;

    return 0;
}
