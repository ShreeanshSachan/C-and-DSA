#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                double n,m,k;
                cin>>n>>m>>k;
                double x = ceil((double)(n/m));
                if(n-x <= k){
                        cout<<"NO"<<endl;
                }
                else{
                        cout<<"YES"<<endl;
                }

        }
}