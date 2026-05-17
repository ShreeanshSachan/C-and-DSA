#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int a,b,c,d;
                cin>>a>>b>>c>>d;
                vector<int> v;
                for(int i = min(a,b) ; i <= max(a,b) ; i++){
                        v.push_back(i);
                } 
                int n = v.size();
                int count = 0;
                for(int i = 0 ; i<n ; i++){
                        if(v[i] == c || v[i] == d){
                                count++;
                        }
                }
                if(count == 1){
                        cout<<"YES"<<endl;
                }
                else{
                        cout<<"NO"<<endl;
                }
        }
}