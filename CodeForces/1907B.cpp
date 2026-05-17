#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin >> s;
        string ans;
        int n = s.size();
        int big = 0, small = 0;
        for (int i = n - 1; i >= 0; i--) {
            if (s[i] == 'B') {
                big++;
                continue;
            }
            if (s[i] == 'b') {
                small++;
                continue;
            }
            if (s[i] >= 'a' && s[i] <= 'z' && small > 0) {
                small--;
                continue;
            }
            if (s[i] >= 'A' && s[i] <= 'Z' && big > 0) {
                big--;
                continue;
            }
            ans.push_back(s[i]);
        }
        reverse(ans.begin(), ans.end());
        cout<<ans<<endl;
    }
}