#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n;
                cin>>n;
                int res = n%10;
                n /= 10;
                res += n;
                cout<<res<<endl;
        }
}
