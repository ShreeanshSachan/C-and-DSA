#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;
        
        vector<string> carpet(n);
        for (int i = 0; i < n; ++i) {
            cin >> carpet[i];
        }

        bool found = false;
        for (int c1 = 0; c1 < m; ++c1) {
            for (int c2 = c1 + 1; c2 < m; ++c2) {
                for (int c3 = c2 + 1; c3 < m; ++c3) {
                    for (int c4 = c3 + 1; c4 < m; ++c4) {
                        string name = "";
                        for (int r = 0; r < n; ++r) {
                            name += carpet[r][c1];
                            name += carpet[r][c2];
                            name += carpet[r][c3];
                            name += carpet[r][c4];
                        }
                        if (name == "vika") {
                            found = true;
                            break;
                        }
                    }
                    if (found) break;
                }
                if (found) break;
            }
            if (found) break;
        }

        cout << (found ? "YES" : "NO") << endl;
    }

    return 0;
}
