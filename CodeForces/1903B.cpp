#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        int mat[n][n];
        vector<int> v(n);
        for(int i = 0 ; i<n ; i++){
            v[i] = (1<<30)-1;
        }
        for(int i = 0 ; i<n ; i++){
            for(int j = 0 ; j<n ; j++){
                cin>>mat[i][j];
                if(i != j){
                    v[i] &= mat[i][j];
                    v[j] &= mat[i][j];
                }
            }
        }
        bool flag = false;
        for(int i = 0 ; i<n ; i++){
            for(int j = 0 ; j<n ; j++){
                if(i != j && (v[i] | v[j]) != mat[i][j]){
                    flag = true;
                }
            }
        }
        if(flag){
            cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
            for(auto i : v){
                cout<<i<<" ";
            }
            cout<<endl;
        }
    }
}