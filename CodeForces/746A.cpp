#include<bits/stdc++.h>
using namespace std;
int main(){
        int a,b,c;
        cin>>a>>b>>c;
        int Max = 1;
        int fact = min(a,min(b/2,c/4));
        Max = 7*fact;
        cout<<Max;
}