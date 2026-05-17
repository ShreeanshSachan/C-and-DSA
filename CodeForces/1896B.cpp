#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int i = 0 ; 
        int j = n ;
        while(i<n && s[i] == 'B')
            i++;
        while(j>= 0 && s[j-1] == 'A')
            j--;
        int res = max(0, j-i-1);
        cout<<res<<endl;
    }
}