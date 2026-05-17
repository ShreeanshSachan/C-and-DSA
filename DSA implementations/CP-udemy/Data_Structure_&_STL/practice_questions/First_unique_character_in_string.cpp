#include<bits/stdc++.h>
using namespace std;
int uniquechar(string s){
        for(int i = 0 ; i<s.size() ; i++){
                bool flag = true;
                for(int j = i+1 ; j<s.size() ; j++){
                        if(s[i] == s[j]){
                                flag = false;
                                break;
                        }
                }
                if(flag){
                        return i;
                }
        }
        return -1;
}
int main(){
        string s;
        cin>>s;
        int res = uniquechar(s);
        cout<<res;

}