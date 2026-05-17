#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n;
                cin>>n;
                vector<ll> v(n);
                for(int i = 0 ; i<n ; i++) cin>>v[i];
                if(v[0] == v[n-1]) cout<<"NO"<<endl;
                else{
                        cout<<"YES"<<endl;
                        string s = "";
                        for(int i = 0 ; i<n ; i++){
                                if(i==1) s+="R";
                                else s+="B";
                        }
                        cout<<s<<endl;
                }
        }
}