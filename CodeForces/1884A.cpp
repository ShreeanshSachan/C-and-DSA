#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int main(){
        ll t;
        cin>>t;
        while(t--){
                ll x,k;
                cin>>x>>k;
                ll sum = 0;
                while(1>0){
                        ll a = x;
                        sum = 0;
                        while(a!=0){
                                sum +=a%10;
                                a /= 10;
                        }
                        if(sum%k == 0){
                                break;
                        }
                        x++;
                }
                cout<<x<<endl;
        }
}