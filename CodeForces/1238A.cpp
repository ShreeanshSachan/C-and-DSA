#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int long long x,y;
                cin>>x>>y;
                int long long z = x-y;
                if(z<=1){
                        cout<<"NO"<<endl;
                }
                else{
                        cout<<"YES"<<endl;
                }
        }
}