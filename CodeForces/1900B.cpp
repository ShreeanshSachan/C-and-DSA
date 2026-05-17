#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b,c;
        cin>>a>>b>>c;
        vector<int> x;
        if(abs(b-c) %2 == 0){
            x.push_back(1);
        }
        else{
            x.push_back(0);
        }
        if(abs(a-c)%2 == 0){
            x.push_back(1);
        }
        else{
            x.push_back(0);
        }
        if(abs(a-b) % 2 == 0){
            x.push_back(1);
        }
        else{
            x.push_back(0);
        }
        for(auto i : x){
            cout<<i<<" ";
        }
        cout<<endl;
    }
}