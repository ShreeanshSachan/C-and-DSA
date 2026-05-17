#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n;
                cin>>n;
                string s = to_string(n);
                if(s.substr(0,2) != "10") cout<<"NO"<<endl;
                else{
                        string t = s.substr(2,s.size()-2);
                        if(s.size() < 3 || (t[0] == '0' || t == "1")){
                                cout<<"NO"<<endl;
                        }
                        else cout<<"YES"<<endl;
                }
        }
}