#include<bits/stdc++.h>
using namespace std;
int main(){
        long long int n,m;
        cin>>n>>m;
        vector<pair<int,int>> v;
        for(int i = 0 ; i<n; i++){
                int a,b;
                cin>>a>>b;
                v.push_back(make_pair(a,b));
        }
        sort(v.begin(), v.end(), [&](pair<int, int> a, pair<int, int> b) { return a.first - a.second > b.first - b.second; });
        long long int a = 0 ;
        for(int i = 0 ; i<n ; i++){
                a += v[i].first;
        }
        for(int i = 0 ; i<n ; i++){
                if(a<=n){
                        cout<<i<<endl;
                        return 0;
                }
                a -= v[i].first - v[i].second;
        }
        if(a <= m){
                cout<<n<<endl;
        }
        else{
                cout<<"-1"<<endl;
        }
        return 0;
}