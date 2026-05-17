#include<bits/stdc++.h>
using namespace std;
int main(){
        int s,n;
        cin>>s>>n;
        vector<pair<int,int>> v;
        for(int i = 0 ; i<n ; i++){
                int a,b;
                cin>>a>>b;
                v.push_back(make_pair(a,b));
        }
        sort(v.begin() , v.end());
        bool win = true;
        for(int i = 0 ; i<n ; i++){
                if(s <= v[i].first){
                        win = false;
                        break;
                }
                else{
                        s += v[i].second;
                }
        }
        if(win){
                cout<<"YES";
        }
        else{
                cout<<"NO";
        }
        return 0;
}