#include<bits/stdc++.h>
using namespace std;
int main(){
        string s;
        cin>>s;
        int n = s.length();
        string sd = "";
        for(int i = 0 ; i<n ; i++){
                if(s[i] == '.'){
                        sd = sd + '0';
                }
                else if(i+1 < n && s[i] =='-' && s[i+1] =='.'){
                        sd = sd +'1';
                        i++;
                }
                else if(i+1 < n && s[i] =='-' && s[i+1] =='-'){
                        sd = sd + '2';
                        i++;
                }
        }
        cout<<sd;
        return 0;
}
