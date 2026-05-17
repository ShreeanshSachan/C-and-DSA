#include<bits/stdc++.h> 
using namespace std;
typedef long long ll;
int main(){
        ll t;
        cin>>t;
        while(t--){
                ll n;
                cin>>n;
                string s;
                cin>>s;
                int a[n];
                for(int i = 0 ; i<n ; i++){
                        a[i] = s[i];
                }
                ll r = 1;
                ll x = count(a , a+n , 0);
                if(a[n-1] != 0 && x == 0){
                        cout<<-1<<endl;
                }
                else{
                        cout<<0<<endl;
                }
                
        }
}