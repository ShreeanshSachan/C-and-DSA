#include<bits/stdc++.h>
using namespace std; 
typedef long long ll;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n;
                cin>>n;
                vector<int> v;
                for(int i = 0 ; i<n ; i++){
                        int a;
                        cin>>a;
                        v.push_back(a);
                }
                vector<int> b(n);
                if(v[0] == 1){
                        b[0] = 2;
                }
                else{
                        b[0] = 1;
                }
                for(int i = 1 ; i<n ; i++){
                        if(v[i] == b[i-1]+1){
                                b[i] = b[i-1]+2;
                        }
                        else{
                                b[i] = b[i-1]+1;
                        }
                }
                cout<<b[n-1]<<endl;
        }
}