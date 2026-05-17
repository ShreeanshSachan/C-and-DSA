#include<iostream>
#include<cstring>
using namespace std;
int main(){
    int n;
    cin>>n;
    string str;
    cin>>str;
    int a =0 , b =0;
    for(int i = 0; i<str.length() ; i++){
        if(str[i] == 'n'){
            a++;
        }
        else if(str[i] == 'z'){
            b++;
        }
    }
    for(int i = 0 ; i<a ;i++){
        cout<<"1 ";
    }
    for(int i = 0 ; i<b ; i++){
        cout<<"0 ";
    }
    return 0;
}
