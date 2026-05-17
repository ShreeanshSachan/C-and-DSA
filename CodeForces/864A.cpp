#include<bits/stdc++.h>
using namespace std;
int main(){
        int n;
        cin>>n;
        vector<int> v;
        for(int i = 0 ; i<n ; i++){
                int a;
                cin>>a;
                v.push_back(a);
        }
                sort(v.begin() , v.end());
                if(v[0] == v[(n-1)/2] && v[(n+1)/2] == v[n-1] && v[0] != v[n-1]){
                        cout<<"YES"<<endl;
                        cout<<v[0]<<" "<<v[n-1];
                }
                else{
                        cout<<"NO";
                }
        return 0;
}