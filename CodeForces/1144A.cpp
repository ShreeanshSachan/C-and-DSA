#include<bits/stdc++.h>
using namespace std;
int main(){
        int n;
        cin>>n;
        string alpha = "abcdefghijklmnopqrstuvwxyz";
        string s[n];
        for(int i = 0 ; i< n ; i++){
                cin>>s[i];
                sort(s[i].begin() , s[i].end());
                 size_t found = alpha.find(s[i]);

                if (found != string::npos) {
                cout << "Yes"<< endl;
                }
                else {
            cout << "No" << endl;
                }
        }
        return 0;
}