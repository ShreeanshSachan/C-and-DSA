#include<bits/stdc++.h>
using namespace std;
int main(){
        int n,m;
        cin>>n>>m;
        int ch = n*(n+1)/2;
        int a = m%ch;
        int i = 1;
        while(a>=i){
                a = a-i ; 
                i++;
        }
        cout<<a;
}
