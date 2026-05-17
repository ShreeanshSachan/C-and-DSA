#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        ll t;
        cin>>t;
        while(t--){
                ll n;
                cin>>n;
                vector<int> v(n);
                for(int i = 0 ; i<n ; i++){
                        int x ;
                        cin>>x;
                        v[i] = x;
                }
                sort(v.begin() , v.end());
                int i = 0;
                int max_Sum = 0;
                while((v.size() != 1) && (i<n-1)){
                        max_Sum = v[i+1]+v[i]-1;
                        v.erase(v.begin()+i);
                        v.erase(v.begin()+i+1);
                        v.insert(v.begin(),max_Sum);
                }
                cout<<max_Sum<<endl;
        }
}