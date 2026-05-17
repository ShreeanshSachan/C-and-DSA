#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        ll tt;
        cin>>tt;
        while(tt--){
                string s;
                cin>>s;
                string s_new = "";
                for(int i = 0 ; i<s.size() ; i++){
                        if(s[i] == '?'){
                                s_new += '0';
                        }
                        
                }
                cout<<s_new<<endl;
        }
}