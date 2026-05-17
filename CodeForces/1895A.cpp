#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int x,y,k;
                cin>>x>>y>>k;
                if(x+k>=y && x>=y){
                        cout<<x<<endl;
                }
                else if(x+k>=y && x<y){
                        cout<<y<<endl;
                }
                else{
                        int sum = x+k +2*(y-(x+k));
                        cout<<sum<<endl;
                }
        }
}