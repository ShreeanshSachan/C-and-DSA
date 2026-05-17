#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n,s,m;
                cin>>n>>s>>m;
                vector<pair<int,int>> v;
                for(int i = 0 ; i<n ; i++){
                        int a,b;
                        cin>>a>>b;
                        v.push_back({a,b});
                }
                bool flag = false;
                for(int i = 1 ; i<n;  i++){
                        if(v[i].first - v[i-1].second >= s){
                                flag = true;
                                break;
                        }
                }
                if(v[0].first >= s) flag = true;
                if(m - v[n-1].second >= s) flag = true;
                if(flag) cout<<"YES"<<endl;
                else cout<<"NO"<<endl;
        }
}