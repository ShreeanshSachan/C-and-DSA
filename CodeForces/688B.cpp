#include<bits/stdc++.h>
using namespace std;
int main(){
        string s;
        cin>>s;
        string a = s;
        reverse(a.begin() ,a.end());
        string pal = s+a;
        cout<<pal;
        return 0;
}