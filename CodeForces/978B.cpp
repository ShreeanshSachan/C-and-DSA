#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    string s;
    cin >> s;

    int a = 0;
    int b = 0;

    for (int i = 0; i < n; i++) {
        if (s[i] == 'x') {
            a++;
            if (a >= 3) {
                b++;
            }
        } else {
            a = 0; 
        }
    }

    cout << b << endl;

    return 0;
}
