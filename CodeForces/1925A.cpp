#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n,k;
                cin>>n>>k;
                string s = "";
                string res = "";
                for(int i = 0 ; i<k ; i++){
                        s += char(97+i);
                }
                for(int i = 0 ; i<n ; i++){
                        res += s;
                }
                cout<<res<<endl;
        }
}