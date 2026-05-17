#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        ll t;
        cin>>t;
        while(t--){
                ll n;
                cin>>n;
                vector<int> a(n),b(n);
                for(int i = 0 ; i<n ; i++){
                        cin>>a[i];
                }
                for(int i = 0 ; i <n ; i++){
                        cin>>b[i];
                }
                sort(a.begin() , a.end());
                ll sumA = 0 ;
                for(int i = 0 ; i<n ; i++){
                        sumA +=(b[i]+a[0]);
                }
                ll sumB = 0;
                sort(b.begin() , b.end());
                for(int i = 0 ; i<n ; i++){
                        sumB += (a[i]+b[0]);
                }
                cout<<min(sumA , sumB)<<endl;
        }
}