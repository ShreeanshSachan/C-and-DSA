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
                for(int i = 0 ; i<n ; i++){
                        if(i == n-1){
                                s += (s[n-1] == 'a' ? 'b' : 'a');
                                break;
                        }
                        if(s[i] == s[i+1]){
                                if(s[i] == 'a'){
                                        s = s.substr(0,i+1)+'b'+s.substr(i+1,n-i-1);
                                        break;
                                }
                                else{
                                       s = s.substr(0,i+1)+'a'+s.substr(i+1,n-i-1);
                                        break;
                                }
                        }
                }
                cout<<s<<endl;
        }
}