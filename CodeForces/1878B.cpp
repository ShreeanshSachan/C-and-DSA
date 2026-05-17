#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n;
                cin>>n;
                vector<int> v(n);
                int a = 1;
                v[0] = a;
                for(int i = 1 ; i<n ; i++){
                        a = a+2;
                        v[i] = a;
                }
                for(int i = 0 ; i<n ; i++){
                        cout<<v[i]<<" ";
                }
                cout<<endl;
        }
        return 0;
}