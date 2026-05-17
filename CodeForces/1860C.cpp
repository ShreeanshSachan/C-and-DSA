#include <iostream>
#include <vector>

using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> p(n);
        for (int i = 0; i < n; ++i) {
            cin >> p[i];
        }

        int lucky_count = 0;
        int min_position = n + 1;

        for (int i = 0; i < n; ++i) {
            if (p[i] < min_position) {
                min_position = p[i];
                lucky_count++;
            }
        }

        cout << lucky_count << endl;
    }

    return 0;
}
