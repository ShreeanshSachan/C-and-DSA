#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n,m;
                cin>>n>>m;
                char arr[n][m];
                int count = 0;
                vector<pair<int,int>> v;
                for(int i = 0 ; i<n ; i++){
                        for(int j = 0 ; j<m ; j++){
                                cin>>arr[i][j];
                                if(arr[i][j] == '#'){
                                 v.push_back({i+1,j+1});
                                 count++;     
                                }
                        }
                }
                int Cx = 0,Cy = 0;
                int x = v.size();
                for(int i = 0 ; i<x ; i++){
                        Cx += v[i].first;
                        Cy += v[i].second;
                }
                int ansX = Cx/count;
                int ansY = Cy/count;
                cout<<ansX<<" "<<ansY<<endl;
        }
}