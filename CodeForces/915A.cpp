#include<bits/stdc++.h>
using namespace std;
int main(){
        int n,k;
        cin>>n>>k;
        int A[n];
        int ans = 100;
        for(int i = 0 ; i<n ; i++){
                cin>>A[i];
                if(k%A[i] == 0){
                ans = min(ans,k/A[i]);
                }
        }
        cout<<ans;
        return 0;
}

