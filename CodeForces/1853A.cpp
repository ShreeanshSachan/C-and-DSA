#include<bits/stdc++.h> 
using namespace std;
typedef long long ll;
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll> v(n);
        cin>>v[0];
        bool flag = true;
        int res = 1e9;
        for(int i = 1 ; i<n ; i++){
            cin>>v[i];
            int diff = v[i] - v[i-1];
            res = min(res , diff);
            if(v[i-1] > v[i]) flag = false;
        }
        if(flag == false) cout<<0<<endl;
        else{
            cout<<res/2 + 1 <<endl;
        }
    }
}