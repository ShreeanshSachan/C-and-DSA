#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
     ll t;
     cin>>t;
     while(t--){
        ll n , k;
        cin>>n>>k;
        vector<ll> v(n);
        if(k == 2 || k == 3 || k == 5){
                ll x = INT_MAX;
                bool flag = 0;
                for(int i = 0 ; i<n ; i++){
                        cin>>v[i];
                        if(v[i] % k == 0){
                                flag = true;
                                break;
                        }
                        x = min(k-(v[i]%k) , x);
                }
                if(flag){
                        cout<<"0\n";
                }
                else{
                        cout<<x<<endl;
                }
        }
        else if(k == 4){
                if(n>1){
                        ll x = INT_MAX;
                        int coE = 0;
                        bool flag = 0;
                        for(int i = 0 ; i<n ; i++){
                                cin>>v[i];
                                if(v[i]%4 == 0){
                                        flag = true;
                                        break;
                                }
                                else if(v[i]%2 == 0){
                                        coE++;
                                }
                                else{
                                        x = min(k - (v[i]%k) , x);
                                }   
                        }
                        if(flag){
                                cout<<"0\n";
                        }
                        else if(coE){
                                cout<<max(0 , 2-coE)<<endl;
                        }
                        else{
                                cout<<x<<endl;
                        }
                }
                else{
                        cin>>v[0];
                        cout<<4-(v[0]%4)<<endl;

                }
        }
     }   
}