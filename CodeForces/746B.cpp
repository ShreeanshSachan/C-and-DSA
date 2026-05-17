#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    int len = s.length();
    string x ="";
    string y = "";
    if(len%2 == 1){
        for(int i = len-1 ; i>=0 ; i=i-2){
            x = s[i] + x;
        }
        for(int i = 1; i<n ; i=i+2){
            y = s[i]+y;
        }
    }
    else{
        for(int i = n-1 ; i>0 ; i = i-2){
            x = s[i] + x;
        }
        for(int i = 0 ; i<n ; i = i + 2){
            y = s[i] + y;
        }
    }
        cout<<y+x;
    return 0;
}
