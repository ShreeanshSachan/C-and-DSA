#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                double x,y;
                cin>>x>>y;
                double res = 0;
                if(y == 0){
                        res = ceil(x/15);
                        cout<<res<<endl;
                }
                else{
                        int n = y;
                        if(n%2 == 0){
                                int z = n/2;
                                res = z + ceil((x-7*z) / 15);
                                cout<<res<<endl;
                        }
                        else{
                                int z = (n+1)/2;
                                if(x-7*z >= 0)
                                res = z-1 + ceil((x-7*z) / 15);
                                else
                                res = z;
                                cout<<res<<endl;
                        }
                        
                        
                }
        }
}