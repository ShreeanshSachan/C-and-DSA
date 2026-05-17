#include<bits/stdc++.h>
using namespace std;
int main(){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int count1 = 0 ; 
        int count0 = 0 ;
        for(int i = 0 ; i < n ; i++){
                if(s[i] == '0'){
                        count0++;
                }
                else{
                        count1++;
                }
        }
        if(count1 != count0){
                cout<<"1\n";
                cout<<s;
        }
        else{
                cout<<"2\n";
                cout<<s[0]<<" ";
                cout<<s.substr(1);
        }
}