#include<bits/stdc++.h>
using namespace std;
int main(){
        int q;
        cin>>q;
        while(q--){
                int n;
                cin>>n;
                string s,t;
                cin>>s>>t;
                bool flag = false;
                int i;
                for(i = 0 ; i<n ; i++){
                        if(s[i] == '0' and t[i] == '1'){
                                flag = true;
                                break;
                        }
                        if(s[i] == '1'){
                                break;
                        }
                }
                if(flag){
                        cout<<"NO"<<endl;
                }
                else{
                        bool ans = false;
                        for(int j = 0 ; j<i ; j++){
                                if(s[j] != t[j]){
                                        ans = true;
                                        break;
                                }
                        }
                        if(ans) cout<<"NO"<<endl;
                        else cout<<"YES"<<endl;
                }
        }
}