#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n,m;
                cin>>n>>m;
                string s,t;
                cin>>s>>t;
                if(n == 1){
                        cout<<"YES"<<endl;
                }
                else{
                        bool flag = false;
                        int countT = 0;
                        for(int i = 0 ; i<m-1 ; i++){
                                if(t[i] == t[i+1]){
                                        countT++;
                                }
                        }
                        for(int i = 0 ; i<n-1 ; i++){
                                if(s[i] == s[i+1] && (s[i] == t[0] || s[i+1] == t[m-1])){
                                        flag = true;
                                        break;
                                }
                        }
                        if(flag || countT != 0){
                                cout<<"NO"<<endl;
                        }
                        else{
                                cout<<"YES"<<endl;
                        }
                }
                

        }
}