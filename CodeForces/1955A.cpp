#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n;
                double a,b;
                cin>>n>>a>>b;
                double x = b/2;
                if(x<a){
                        double res = 0;
                        if(n%2 == 0){
                                res = n*b/2;
                                cout<<res<<endl;
                        }
                        else{
                                res = (n-1)*b/2 + a;
                                cout<<res<<endl;
                        }
                }
                else{
                        int res = n*a;
                        cout<<res<<endl;
                }
        }
}