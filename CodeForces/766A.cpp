#include<bits/stdc++.h>
using namespace std;
int main(){
        string s1 ,s2;
        cin>>s1>>s2;
        int n1 = s1.length();
        int n2 = s2.length();
        if(s1 == s2){
                cout<<"-1"<<endl;
        }
        else{
                cout<<max(n1,n2);
        }
        return 0;
}