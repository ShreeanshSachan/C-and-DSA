#include<bits/stdc++.h> 
using namespace std;
typedef long long ll;
int main(){
        ll t;
        cin>>t;
        while(t--){
                ll a,b;
                cin>>a>>b;
                if(b%a == 0){
                        cout<<b*b/a<<endl;
                }
                else{
                        cout<<a*b/__gcd(a,b)<<endl;
                }
        }
}