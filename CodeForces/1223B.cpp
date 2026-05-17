#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                string s,t;
                cin>>s>>t;
                int len = s.length();
                bool satya = false;
                for(int i = 0 ; i<len ; i++){
                        for(int j = 0 ; j<len ; j++){
                                if(s[i] == t[j]){
                                        satya = true;
                                        break;
                                }
                        }
                }
                if(satya){
                        cout<<"YES"<<endl;
                }
                else{
                        cout<<"NO"<<endl;
                }
        }
}