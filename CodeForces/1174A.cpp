#include<bits/stdc++.h>
using namespace std;
int main(){
        int n;
        cin>>n;
        vector<int> a;
        for(int i = 0 ; i < 2*n ; i++){
                int x;
                cin>>x;
                a.push_back(x);
        }
        sort( a.begin() , a.end() );
        if(a[0] == a[n-1] && a[n] == a[2*n-1] && a[0] == a[2*n-1]){
                cout<<"-1";
        }
        else{
                for(int i = 0 ; i < 2*n ; i++){
                        cout<<a[i]<<" ";
                }
        }
}