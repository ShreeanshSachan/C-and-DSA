#include<bits/stdc++.h>
using namespace std;
int main(){
        string a,b;
        cin>>a;
        for(int i = 0 ; i<a.size() ; i++){
                if(a[i] != '+'){
                        b.push_back(a[i]);
                }
        }
        sort(b.begin() , b.end());
        cout<<b[0];
        for(int i = 1 ; i<b.size() ; i++){
                cout<<"+"<<b[i];
        }
        return 0;
}