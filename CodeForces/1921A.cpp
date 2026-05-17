#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ll t;
    cin>>t;
    while(t--){
        vector<pair<int,int>> vp;
        for(int i = 0 ; i<4 ; i++){
            int x,y;
            cin>>x>>y;
            vp.push_back(make_pair(x,y));
        }
        sort(vp.begin() , vp.end());
        ll area = pow(vp[1].second - vp[0].second , 2);
        cout<<area<<endl;
    }
}