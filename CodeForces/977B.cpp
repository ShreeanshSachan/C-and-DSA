#include<bits/stdc++.h>
using namespace std;
int main(){
        int n;
        cin>>n;
        string s;
        cin>>s;
        map<string,int> a;
        string maxtwogram = "";
        int max = 0;
        for(int i = 0 ; i<n-1 ; i++){
                string b = s.substr(i,2);
                a[b]++;
                if(max <= a[b]){
                        max = a[b];
                        maxtwogram = b;
                }
        }
        cout<<maxtwogram;
}