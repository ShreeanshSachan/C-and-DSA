#include<bits/stdc++.h>
using namespace std;
void solve(){
        int x,y,n;
        cin>>x>>y>>n;
        vector<int> v(n);
        v[0] = x;
        v[n-1] = y;
        int a = 1;
        for(int i = n-2 ; i>0 ; i--){
                v[i] = v[i+1] -a;
                a++;
        }
        vector<int> v1;
        for(int i = 1 ; i<n ; i++){
                v1.push_back(v[i]-v[i-1]);
        }
        for(int i = 1 ; i<n-1 ; i++){
                if(v1[i]>= v1[i-1]){
                        cout<<"-1"<<endl;
                        return;
                }
        }
        for(int i = 0 ; i<n ; i++){
                cout<<v[i]<<" ";
        }
}
int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }
    return 0;
}
