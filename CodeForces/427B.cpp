#include<bits/stdc++.h>
using namespace std;
int main(){
        int n,t,c;
        cin>>n>>t>>c;
        vector<int> v,b;
        for(int i = 0 ; i<n ; i++){
                int a;
                cin>>a;
                v.push_back(a);
                if(a<=t){
                        b.push_back(a);
                }
        }
        
}