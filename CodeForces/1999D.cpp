#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                string s,t;
                cin>>s>>t;
                string res = "";
                int i = 0 , j = 0;
                while(j<t.size()){
                        if(s[i] != t[j] and s[i] != '?'){
                                res+=s[i];
                        }
                        if(s[i] == t[j]){
                                res+=s[i];
                                j++;
                        }
                        if(s[i] == '?'){
                                res+=t[j++];
                        }
                        i++;
                }
                 if(res.size() != s.size()){
                        for(int i = res.size() ; i< s.size(); i++){
                                if(s[i] == '?') res+='a';
                                else res+= s[i];
                        }
                }
                int m = 0 , n = 0;
                while(m!=s.size()){
                        if(res[m] == t[n]){ n++; }
                        m++;
                }
                if(n == t.size()){
                        cout<<"YES\n"<<res<<endl;
                }
                else{
                        cout<<"NO"<<endl;
                }
        }
}