#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n,m,k;
                cin>>n>>m>>k;
                vector<int> v(n);
                for(int i = 0 ; i<n ; i++){
                        v[i] = i+1;
                }
                int i = 0;
                int j = n-1;
                while(i<=j){
                        swap(v[i],v[j]);
                        i++;
                        j--;
                }
                reverse(v.begin()+(n-m) , v.end());
                for(auto x : v){
                        cout<<x<<" ";
                }
                cout<<endl;
        }
}