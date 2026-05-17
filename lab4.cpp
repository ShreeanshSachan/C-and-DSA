#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cout<<"Enter the String : "<<endl;
    cin>>s;
    bool flag = true;
    int n = s.size();
    if(isalpha(s[0])){
        for(int i = 0 ; i<n ; i++){
            if(!isalpha(s[i]) && !isdigit(s[i])){
                flag = false;
                break;
            }
        }
    }
    else{
        flag = false;
    }
    if(!flag){
        cout<<"The string is not an identifier"<<endl;
    }
    else{
        cout<<"The string is an identifer"<<endl;
    }
}