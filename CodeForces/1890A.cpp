#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
         ll t;
         cin>>t;
         while(t--){
                int n;
                cin>>n;
                map<ll,ll> m;
                int a = 0;
                for(int i = 0 ; i<n ; i++){
                        cin>>a;
                        m[a]++;
                }
                if(m.size() == 1){
                        cout<<"YES"<<endl;        
                }
                else if(m.size() >= 3){
                        cout<<"NO"<<endl;
                }
                vector<ll> v;
                int i = 0;
                for(auto x : m){
                        v.push_back(x.second);
                }
                if(abs(v[0] - v[1])<2){
                        cout<<"YES"<<endl;
                }
                else{
                        cout<<"NO"<<endl;
                }
         }       
}