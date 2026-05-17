#include<bits/stdc++.h>
using namespace std;
int main() {
        string s1, s2;
        cin >> s1 >> s2;
        int m = s1.size();
        int n = s2.size();
        for(int i = 0; i <= m - n; i++){
                int j = 0;
                while(j < n && s1[i + j] == s2[j]){
                        j++;
                }
                if (j == n) {
                        cout << i << endl;
                }
        }
        return -1;
}
