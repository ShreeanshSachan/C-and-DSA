#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n;
                cin>>n;
                vector<ll> v;
                for(int i = 0 ; i<n; i++){
                        ll a;
                        cin>>a;
                        v.push_back(a);
                }
                sort(v.begin() , v.end());
                vector<int> a;
                for(int i = 1 ; i<v[n-1] ; i++){
                        if(v[n-1] % i == 0){
                                a.push_back(i);
                        }
                }
                int l = a.size();
                vector<pair<int,int>> b;
                int x = 0;
                for(int i = 0 ; i < n-1 ; i++){
                        for(int j = 0 ; j<l ; j++){
                                if(v[i]<a[j]){
                                        x = a[j] - v[i];
                                        if(x>a[i]){
                                                while(x<v[i]){
                                                        
                                                }
                                        }
                                        b.push_back(make_pair(i,x));
                                        break;
                                }
                                else if(v[i] == a[j]){
                                        break;
                                }
                                else{
                                        continue;
                                }
                        }
                }
                for(int i = 0 ; i<n ; i++){

                }

        }
}