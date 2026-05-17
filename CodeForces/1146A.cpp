#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;
int main(){
    string str;
    cin>>str;
    int a = 0;
    for(int i = 0 ; i<str.length() ; i++){
        if(str[i] == 'a'){
            a++;
        }
    }
    int maxi = min(static_cast<size_t>(2*a-1), str.length());
    cout<<maxi;
    return 0;
}
