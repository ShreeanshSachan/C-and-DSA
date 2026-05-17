#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        ll t;
        cin>>t;
        while(t--){
                int n;
                cin>>n;
                vector<ll> v(n);
                for(int i = 0 ; i<n ; i++){
                        cin>>v[i];
                }
                sort(v.begin() , v.end());
                if(n == 1){
                        cout<<1<<endl;
                }
               else{
                        int med = (n-1)/2;
                        int freq = v[med];
                        int count = 0 ;
                        for(int i = med ; i<n ; i++){
                                if(v[i] == freq){
                                        count++;
                                }
                        }
                        cout<<count<<endl;
               }
        }
}