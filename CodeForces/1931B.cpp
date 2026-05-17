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
                ll sum = 0 ;
                for(int i = 0 ; i<n ; i++){
                        cin>>v[i];
                        sum+=v[i];
                }
                ll avg = sum/n;
                bool flag = false;
                for(int i = 0 ; i<n ; i++){
                        if(v[i] < avg){
                                flag = true;
                                break;
                        }
                        v[i+1] += v[i] - avg;
                        v[i] = avg;
                }
                if(!flag){
                        cout<<"YES"<<endl;
                }
                else{
                        cout<<"NO"<<endl;
                }
        }
}