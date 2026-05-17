#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        ll n;
        cin>>n;
        vector<pair<int,int>> v;
        for(int i = 0 ; i<n; i++){
                int a,b;
                cin>>a>>b;
                v.push_back(make_pair(a,b));
        }
        sort(v.begin() , v.end());
        vector<bool> visited(n,false);
        for(int i = 0 ; i<n ; i++){
                if(visited[i] == true){
                        continue;
                }
                int count = 1 ;
                for(int j = i+1 ; j<n ; j++){
                        if(v[i].first == v[j].first){
                                visited[j] = true;
                                count++;
                        }
                }
        }
        for(int i = 0 ; i<v.size() ; i++){
                if(visited[i]>=3){
                        
                }
        }
}