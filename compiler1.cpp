#include<bits/stdc++.h>
using namespace std;
int main(){
        string s;
        cin>>s;
        int state = 0;
        bool flag = false;
        for(int i = 0 ; i<s.size() ; i++){
                switch(state){
                        case 0:
                                if(s[i] == 'a')
                                        state = 1;
                                else if(s[i] == 'b')
                                        state = 0;
                                else 
                                        state = 3;
                                break;
                        case 1 :
                                if(s[i] == 'a')
                                        state = 1;
                                else if(s[i] == 'b')
                                        state = 2;
                                else 
                                        state = 3;
                                break;
                        case 2 :
                                if(s[i] == 'a')
                                        state = 1;
                                else if(s[i] == 'b')
                                        state = 0;
                                else 
                                        state = 3;
                                break;
                        case 3 :
                                cout<<"The string is not accepted"<<endl;
                                flag = true;
                        break;
                }
                if(flag)
                        break;
        }
        if(state == 2){
                cout<<"String is accepted"<<endl;
        }
        else{
                cout<<"String is not accepted"<<endl;
        }
}