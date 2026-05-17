#include<bits/stdc++.h>
using namespace std;
int main()
{
        int t;
        cin>>t;
        while(t--){
                int x;
                cin>>x;
                int res = 0;
                int ans = 0;
                for(int i = x-1 ; i>0 ; i--){
                        int y = __gcd(i,x)+i;
                        if(ans < y){
                            ans = y;
                            res = i;
                        }
                }
                cout<<res<<endl;
        }
}