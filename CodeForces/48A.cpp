#include<bits/stdc++.h>
using namespace std;
int main(){
        string f,m,s;
        cin>>f>>m>>s;
        if ((f == "rock" && m == "scissors" && s == "scissors")||(f == "paper" && m == "rock" && s == "rock")||(f == "scissors" && m == "paper" && s == "paper")) {
                cout<<"F";
        }
        else if ((m == "rock" && f == "scissors" && s == "scissors")||(m == "paper" && f == "rock" && s == "rock")||(m == "scissors" && f == "paper" && s == "paper")){
                cout<<"M";
        }
        else if ((s == "rock" && f == "scissors" && m == "scissors")||(s == "paper" && f == "rock" && m == "rock")||(s == "scissors" && f == "paper" && m == "paper")){
                cout<<"S";
        } 
        else{
                cout<<"?";
        }
}