#include<bits/stdc++.h>
using namespace std;
int main(){
        string s1; 
        string s2;
        cin>>s1>>s2;
        bool flag = false;
        int k = 0;
        int len = s1.size() - s2.size();
        for(int i = 0 ; i<= len ; i++){
                k = i;
                if(s1[i] == s2[0]){
                        for(int j = 1 ; j<s2.size() ; j++){
                                if(s1[++k] != s2[j]){
                                        flag = false;
                                        break;
                                }
                                if(k-i+1 == s2.size()){
                                        flag = true;
                                }
                        }
                }
                if(flag){
                    cout<<"String Matched from index "<<k-s2.size()+1<<endl;
                    break;
                }
        }
        if(!flag){
            cout<<"String not Found"<<endl;
        }
}