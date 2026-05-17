#include<bits/stdc++.h>
using namespace std;
int main(){
        int tt;
        cin>>tt;
        while(tt--){
                int n,k;
                cin>>n>>k;
                string s;
                cin>>s;
                if(k == n || k-n == 1){
                        cout<<"YES"<<endl;
                }
                unordered_map<char,int> um;
                for(int i = 0; i<n ; i++){
                        um[s[i]]++;
                }
                int a,b;
                a = 0;
                b = 0;
                for(auto x : um){
                        if(x.second %2 ==0){
                                a++;
                        }
                        else{b++;}
                }
                b--;
                if(k<b){
                        cout<<"NO"<<endl;
                }
                else{
                        cout<<"YES"<<endl;
                }
        }
}