#include<bits/stdc++.h>
using namespace std;
int main(){
        string a,b;
        cin>>a>>b;
        int len = a.size()+b.size();
        string c;
        cin>>c;
        string d = a+b;
        sort(d.begin() , d.end());
        sort(c.begin() , c.end());
        if(d == c){
                cout<<"YES";
        }
        else{
                cout<<"NO";
        }
}