#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll sdiv(int a){
        for(int i = 2 ; i<a ; i++){
                if(a%i == 0){
                        return i;
                }
        }
        return -1;
}
int main(){
        ll t;
        cin>>t;
        while(t--){
                ll l,r;
                cin>>l>>r;
                        if(l<=3 && r<=3){
                                cout<<"-1"<<endl;
                        }
                        else{
                                if(l == r){
                                        ll a = sdiv(l);
                                        if(a == -1){
                                                cout<<"-1"<<endl;
                                        }
                                        else{
                                                cout<<l-a<<" "<<a<<endl;
                                        }
                                }
                                else{
                                        long double x = ceil((long double)(l+r)/2);
                                        ll y = x;
                                        y = ceil((long double)(x/2));
                                        ll z = y;
                                        cout<<z<<" "<<z<<endl;
                                }
                        }
        }
}