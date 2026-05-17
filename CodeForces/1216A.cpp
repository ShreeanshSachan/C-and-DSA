#include<bits/stdc++.h>
using namespace std;
int main(){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int oper = 0;
        for(int i = 0 ; i<n ; i+=2){
                if(!((s[i] == 'a' && s[i+1] == 'b') || (s[i] == 'b' && s[i+1] == 'a'))){
                        if(s[i] == 'a'){
                                s[i] = 'b';
                        }
                        else{
                                s[i] = 'a';
                        }
                        oper++;
                }
        }
        cout<<oper<<endl;
        cout<<s;
        return 0;
}