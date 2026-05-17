#include<iostream>
#include<string.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    int uc = 0;
    int lc = 0;
    for(int i = 0; i<s.length(); i++){
        if(s[i]>=65 && s[i] <= 92){
            uc++;
        }
        else{
            lc++;
        }
    }
    if(uc>lc){
        for(int i = 0 ; i<s.length() ; i++){
            s[i] = toupper(s[i]);
        }
        cout<<s;
    }
    else{
        for(int i = 0 ; i<s.length() ; i++){
            s[i] = tolower(s[i]);
        }cout<<s;
    }
}