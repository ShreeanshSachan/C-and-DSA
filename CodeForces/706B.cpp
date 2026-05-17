#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> v;
    
    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;
        v.push_back(a);
    }
    
    int q;
    cin >> q;
    sort(v.begin(), v.end()); 
    while (q--) {
        int a;
        cin >> a;
        int count = 0;
        int l = 0;
        int r = v.size() - 1;
        
        while (l <= r) {
            int mid = l + (r - l) / 2;
            if (a >= v[mid]) {
                count = mid + 1;
                l = mid + 1; 
            } else {
                r = mid - 1;
            }
        }
        
        cout << count << endl;
    }
    
    return 0;
}
