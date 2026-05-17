#include<bits/stdc++.h>
using namespace std;
int main(){
        int n;
        cin>>n;
        string s;
        cin>>s;
        if(s.size() < 26){
                cout<<"NO";
        }
        else{
                for(int i = 0 ; i<s.length() ; i++){
                        s[i]=(tolower(s[i]));
                }
                int count  = 0;
                for(int i = 0 ; i<s.length() ; i++){
                        int j = 0 ;
                        for(j = 0 ; j< i ; j++){
                                if(s[i] == s[j]){
                                        break;
                                }
                        }
                        if(i == j){
                                count++;
                        }
                }
                if(count == 26){
                        cout<<"YES";
                }
                else{
                        cout<<"NO";
                }
        }
}