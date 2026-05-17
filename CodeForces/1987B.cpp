#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll solve(){
        int n;
        cin >> n;
        vector<ll> v(n);
        vector<ll> x;
        ll maxel = 0;
        for(int i = 0; i < n; i++){
                cin >> v[i];
        }
        if(is_sorted(v.begin() , v.end())){
                return 0;
        }
        else{
                for(int i = 0; i < n-1; i++){
                        maxel = max(maxel, v[i]);
                        if(maxel > v[i+1]){
                                x.push_back(maxel - v[i+1]);
                        }
                }
                sort(x.begin(), x.end());
                int n1 = x.size();
                ll sum = 0;
                for(int i = 0; i < n1; i++){
                        sum+=x[i];
                }
                return sum+x[n1-1];
        }
}

int main(){
    int t;
    cin >> t;
    while(t--){
        ll res = solve();
        cout<<res<<endl;
    }
}
