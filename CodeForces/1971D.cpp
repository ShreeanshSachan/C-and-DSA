#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        int t;
        cin>>t;
        while(t--){
                string s;
                cin>>s;
                int n = s.size();
                int ans = 0;
                bool flag = false;
                for(int i = 0 ; i<n-1 ; i++){
                        if(s[i] != s[i+1]){
                                ans++;
                        }
                        if(s[i]  == '0' && s[i+1] == '1'){
                                flag = true;
                        }
                }
                if(flag){
                        cout<<ans<<endl;
                }
                else cout<<ans+1<<endl;

        }
}

