#include<bits/stdc++.h>
using namespace std;
int main(){
        int r,d;
        cin>>r>>d;
        int n;
        cin>>n;
        vector<pair<int,int>> v;
        vector<int> rad;
        for(int i = 0 ; i<n ; i++){
                int x,y;
                cin>>x>>y;
                v.push_back(make_pair(x,y));
                int ri;
                cin>>ri;
                rad.push_back(ri);
        }
        int count = 0 ;
        for(int i = 0 ; i<n ; i++){
                double a = double(sqrt(pow(v[i].first,2) + pow(v[i].second ,2)));
                if(a >= r-d+rad[i] && a <= r - rad[i]){
                        count++;
                }
        }
        cout<<count;
}