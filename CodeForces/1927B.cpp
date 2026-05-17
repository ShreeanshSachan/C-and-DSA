#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        ll t;
        cin>>t;
        while(t--){
                ll n;
                cin>>n;
                vector<int>v(n);
                for(int i = 0 ; i<n ; i++)
                        cin>>v[i];
                vector<int>cnt(26,0);
                string s = "";
                for(int i = 0 ; i<n ; i++){
                        for(int j = 0 ; j<26 ; j++){
                                if(cnt[j] == v[i]){
                                        cnt[j]++;
                                        s += (char)(97+j);
                                        break;
                                }
                        }
                }
                cout<<s<<endl;
        }
}