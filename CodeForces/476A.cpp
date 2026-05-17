#include<bits/stdc++.h>
using namespace std;
int main(){
        int n,m;
        cin>>n>>m;
        int ans = 0;
        for(int i = ceil(n/2) ; i<=n ; i++){
                if(i%m == 0){
                        ans = i;
                        break;
                }
        }
        cout<<ans;
}