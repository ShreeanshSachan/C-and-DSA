#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll> v(n);
        for(int i = 0 ; i<n ; i++)cin>>v[i];
        sort(v.begin() , v.end());
        vector<ll> x;
        int count = 0 ;
        while(v[0] != v[n-1]){
            count++;
            if(v[0]%2 == v[n-1]%2){
                x.push_back(0);
            }
            else if(v[n-1]%2 == 0){
                x.push_back(1);
                v[0] += 1;
                v[n-1] += 1;
            }
            else{
                x.push_back(0);
            }
            v[0] /= 2;
            v[n-1] /= 2;
        }
        cout<<count<<endl;
        if(count <= n){
            for(auto i : x)
                cout<<i<<" ";
            cout<<endl;
        }
        
    }
}