/*#include<bits/stdc++.h>
using namespace std;
int main(){
        string s,t;
        cin>>s>>t;
        int count = 0;
        while(s != t){
                if(s.length()>= t.length()){
                        s.erase(0,1);
                        count++;
                }
                else{
                        t.erase(0,1);
                        count++;
                }
        }
        cout<<count;
}*/
#include<bits/stdc++.h>
using namespace std;
int main(){
        string s,t;
        cin>>s>>t;
        int count = 0 ; 
        while(true){
                int i = s.length() - count - 1;
                int j = t.length() - count - 1;
                if(i>=0 && j>=0 && s[i] == t[j]){
                        count++;
                }
                else{
                        break;
                }
        }
        cout<<s.length() + t.length() - 2*count;
        return 0;
}