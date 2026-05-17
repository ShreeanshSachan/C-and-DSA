#include<bits/stdc++.h>
using namespace std;
int main() {
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    sort(s.begin(), s.end());
    int num = 0;
    int count = 0;
    int chara = 95; 
    for (int i = 0; i < s.size(); i++) {
        if (s[i] - chara >= 2 && count < k) {
            count++;
            num += s[i] - 96 ;
            chara = (int)s[i];
        }
    }
    if (count < k) {
        num = -1;
    }
    cout << num;
    return 0;
}
