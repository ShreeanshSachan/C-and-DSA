#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n,m;
                cin>>n>>m;
                string s1,s2;
                cin>>s1>>s2;
                int p = 0 ; 
                int ans = 0;
                for(int i = 0 ; i<n ; i++){
                        while(s1[i] != s2[p] && p+1 <m){
                                p++;
                        }
                        if(s1[i] != s2[p]){
                                break;
                        }
                        ans++;
                        p++;
                }
                cout<<ans<<endl;
        }
}