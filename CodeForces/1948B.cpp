#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n;
                cin>>n;
                vector<int> v(n);
                for(int i = 0 ; i<n ; i++) cin>>v[i];
                vector<int> b;
                b.push_back(v[n-1]);
                for(int i = n-2 ; i>=0 ; i--){
                        if(v[i] > b.back()){
                                b.push_back(v[i]%10);
                                b.push_back(v[i]/10);
                        }
                        else{
                                b.push_back(v[i]);
                        }
                }
                bool flag = is_sorted(b.rbegin() , b.rend());
                if(flag) cout<<"YES"<<endl;
                else cout<<"NO"<<endl;
        }
}