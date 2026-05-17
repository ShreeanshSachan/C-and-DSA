#include<bits/stdc++.h>
using namespace std;
int main(){
        int n,m;
        cin>>n>>m;
        map<string,string> a;
        for(int i = 0 ; i<n ; i++){
                string name , ip;
                cin>>name>>ip;
                a[ip] = name;
        }
        for(int i = 0 ; i<m ; i++){
                string command , ip ; 
                cin>>command>>ip;
                ip.pop_back();
                cout<<command<<" "<<ip<<"; #"<<a[ip];
        }
}