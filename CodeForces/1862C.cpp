#include <iostream>
#include <vector>

using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;

        
        long long x = 1;
        while (x * (x + 1) / 2 <= n) {
            x++;
        }
        x--;

       
        long long answer = x + (n - x * (x + 1) / 2);

        cout << answer << endl;
    }

    return 0;
}
