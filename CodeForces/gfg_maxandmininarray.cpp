#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int maxele(vector<int>&v , int n){
        int maxx = INT16_MIN;
        for(int i = 0 ; i<n ;i++){
                if(v[i] >= maxx){
                        maxx = v[i];
                }
        }
        return maxx;
}
int minele(vector<int> &v,int n){
        int minn = INT16_MAX;
        for(int i = 0 ; i<n ; i++){
                if(v[i]<minn){
                        minn = v[i];
                }
        }
        return minn;
}
int main(){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i = 0 ; i<n ; i++){
                cin>>v[i];
        }
        cout<<maxele(v,n)<<endl;
        cout<<minele(v,n)<<endl;
}