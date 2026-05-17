#include<iostream>
#include<cstring>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s[n];
    for(int i = 0; i<n ; i++){
        cin>>s[i];
        bool a=false;
        for(int j = 0 ; j<i ; j++){
            if(s[i] == s[j]){
                a= true;
            }
        }
        if(a == false){
            cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
        }
    }
}