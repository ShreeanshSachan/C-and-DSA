#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n,m;
                cin>>n>>m;
                int arr[n][m];
                for(int i = 0 ; i<n ; i++){
                        for(int j = 0 ; j<m ; j++){
                                cin>>arr[i][j];
                        }
                }
                for(int i = 0 ; i<n ; i++){
                        for(int j = 0 ; j<m ; j++){
                                int nmax = 0;
                                if(i>0) nmax = max(nmax , arr[i-1][j]);
                                if(i<n-1) nmax = max(nmax , arr[i+1][j]);
                                if(j>0) nmax = max(nmax , arr[i][j-1]);
                                if(j<m-1) nmax = max(nmax , arr[i][j+1]);
                                arr[i][j] = min(nmax , arr[i][j]);
                                cout<<arr[i][j]<<" ";
                        }
                        cout<<endl;
                }
        }
}