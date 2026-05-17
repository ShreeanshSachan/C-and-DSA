#include<bits/stdc++.h>
using namespace std;
int main(){
        int n;
        cin>>n;
        vector<int> v;
        for(int i = 0 ; i<n ;i++){
                int a;
                cin>>a;
                v.push_back(a);
        }
        sort(v.begin() , v.end());
        if(v[n-1] >= v[n-2]+v[n-3]){
                cout<<"NO"<<endl;
        }
        else{
                cout<<"YES"<<endl;
                cout<<v[n-1]<<" ";
                for(int i = n-3 ; i>=0 ; i--){
                        cout<<v[i]<<" ";
                }
                cout<<v[n-2]<<endl;
        }
}