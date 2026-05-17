#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    int a = 1; 
    for (int i = 1; i < n; i++) {        
        cout << (a + i) % n << " ";
        a = (a + i) % n;
        if (a == 0) {
            a = n;
        }
    }

    return 0;
}
