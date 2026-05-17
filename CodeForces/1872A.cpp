#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int a,b,c;
                cin>>a>>b>>c;
                double mid = (double)(a+b)/2;
                int x = (a>=b) ? a : b;
                double sub = x - mid;
                int y = (int)(ceil(sub/c));
                cout<<y<<endl;
        }
}