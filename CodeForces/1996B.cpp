#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n,k;
                cin>>n>>k;
                vector<vector<char>> ch(n,vector<char>(n));
                for(int i = 0 ; i <n ; i++){
                        for(int j = 0 ; j<n ; j++){
                                cin>>ch[i][j];
                        }
                }
                for(int i = 0 ; i<n ; i+=k){
                        for(int j = 0 ; j<n ; j+=k){
                                cout<<ch[i][j];
                        }
                        cout<<endl;
                }
        }
}