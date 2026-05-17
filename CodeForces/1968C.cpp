#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        ll t;
        cin>>t;
        while(t--){
                int a;
                cin>>a;
                vector<ll> v(a);
                fill(v.begin() , v.end() , 0);
                vector<ll> x(a-1);
                for(int i = 0 ; i<a-1 ; i++){
                        cin>>x[i];
                }
                v[0] = 501;
                for(int i = 1 ; i<a ; i++){
                        v[i] = v[i-1]+x[i-1]; 
                }
                for(int i : v){
                        cout<<i<<" ";
                }
                cout<<endl;
        }
}