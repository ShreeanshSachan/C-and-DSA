#include<bits/stdc++.h>
using namespace std;
int main(){
        string t;
        cin>>t;
        int count = 0;
        int n = t.size();
        for(int i = 0 ; i<n ; i++){
                if(t[i] - 'a' != 0){
                        count++;
                }
        }
        string s = "";
        for(int i = 0 ; i<count/2 ; i++){
                s = t[n-i-1]+s;
        }
        string s_new = "";
        for(int i = 0 ; i<n-count/2 ; i++){
                if(t[i] - 'a' != 0){
                        s_new += t[i];
                }
        }
        if(s_new == s){
                for(int i = 0 ; i<n-count/2 ; i++){
                        cout<<t[i];
                }
        }
        else{
                cout<<":(";
        }
}