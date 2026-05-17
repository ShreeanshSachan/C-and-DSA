#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n,m;
                cin>>n>>m;
                int a[n][n];
                 for(int i = 0 ; i<n ; i++){
                        for(int j = 0 ; j<m ; j++){
                                cin>>a[i][j];
                        }
                }
                if(n==1 && m==1) cout<<-1<<endl;
                else{
                        vector<vector<int>> b(n,vector<int>(m));
                        for(int i = 0 ; i<n ; i++){
                                for(int j = 0 ; j<m ; j++){
                                        if(a[i][j] == n*m) b[i][j] = 1;
                                        else b[i][j] = a[i][j] + 1;
                                        cout<<b[i][j]<<" ";
                                }
                                cout<<endl;
                        }
                        
                }
        }
}