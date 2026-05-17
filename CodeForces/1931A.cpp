#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
        ll n;
        cin>>n;
        string s = "";
        bool flag = false;
        for(char i='a';i<='z';i++){
                for(char j='a';j<='z';j++){
                        for(char k='a';k<='z';k++){
                                ll sum=(i-'a'+1)+(j-'a'+1)+(k-'a'+1);
                                if(sum==n){
                                     cout<<i<<j<<k<<endl;  
                                     return;
                                }
                        }
                }
        }
}
int main(){
        ll t;
        cin>>t;
        while(t--){
                solve();
        }
}