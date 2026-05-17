#include<bits/stdc++.h>
using namespace std;
void solve(){
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        if(k%2 == 0){
                sort(s.begin(),s.end());
                cout<<s<<endl;
                return;
        }      
        vector<vector<int>> count(26,vector<int> (2,0));
        for(int i = 0 ; i<n ; i++){
                count[s[i] - 'a'][i%2]++;
        }
        string ans = "";
        for(int i = 0 ; i<n ; i++){
                for(int j = 0 ; j<26 ; j++){
                        if(count[j][i%2] > 0){
                                count[j][i%2]--;
                                ans += (j+'a');
                                break;
                        }
                }
        }
        cout<<ans<<endl;
}
int main(){
        int t;
        cin>>t;
        while(t--){
                solve();
        }
        return 0;
}