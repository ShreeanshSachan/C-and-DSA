#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n;
                cin>>n;
                string a,b,c;
                cin>>a>>b>>c;
                bool flag = false;
                for(int i = 0 ; i<n ; i++){
                        if((a[i] != c[i] && a[i] == b[i]) ||(a[i]!=c[i]&&b[i]!=c[i])){
                                flag = true;
                        }
                }
                if(flag)
                        cout<<"YES"<<endl;
                else    
                        cout<<"NO"<<endl;
        }
}