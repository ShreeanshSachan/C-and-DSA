#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n;cin>>n;
                vector<int> v(2*n);
                for(int i = 0 ; i<2*n ; i++){
                        cin>>v[i];
                }
                sort(v.begin() , v.end());
                vector<pair<int,int>> vp;
                for(int i = 0 ; i<n;  i++){
                        int a = v[i];
                        int b = v[2*n-i-1];
                        vp.push_back({a,b});
                }
                int sum = 0;
                for(int i = 0 ; i<n-1 ; i++){
                        sum += abs(vp[i].first - vp[i+1].first) + abs(vp[i].second - vp[i+1].second);
                }
                cout<<sum<<endl;
                for(int i = 0 ; i<n ; i++){
                        cout<<vp[i].first<<" "<<vp[i].second<<endl;
                }
        }
}