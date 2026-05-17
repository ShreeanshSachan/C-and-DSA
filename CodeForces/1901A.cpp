#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        vector<int> v(n);
        for(int i = 0 ; i<n ; i++){
            cin>>v[i];
        }
        int res = v[0]-0;
        for(int i = 1 ; i<n ; i++){
            res = max(res , v[i]- v[i-1]);
        }
        res = max(2*(x-v[n-1]),res);
        cout<<res<<endl;
    }
}