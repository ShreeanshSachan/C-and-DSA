#include<bits/stdc++.h>
using namespace std;
int main(){
        int y,w;
        cin>>y>>w;
        int a = max(y,w);
        int b = 6 - a + 1 ;
        int c = __gcd(b,6);
        int num = b/c;
        int den = 6/c;
        cout<<num<<"/"<<den;
        return 0;
}