#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int count = 0;
        bool flag = false;
        int x = 0;
        for(int i = 0 ; i<n ; i++){
            if(s[i] == '.' && flag){
                count++;
                x++;
            }
            if(s[i] == '.'&& !flag){
                flag = true;
                count++;
                x++;
            }
            if(s[i] == '#' && flag){
                x = 0;
                flag = false;
            }
            if(x>=3){
                count = 2;
                break;
            }
        }
        cout<<count<<endl;
    }
}