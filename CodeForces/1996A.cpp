#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n;
                cin>>n;
                int res = n/4;
                int x = n%4;
                cout<<res+x/2<<endl;
        }
}