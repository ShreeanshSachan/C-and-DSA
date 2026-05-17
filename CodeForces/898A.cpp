#include<bits/stdc++.h>
using namespace std;
int main(){
        int n;
        cin>>n;
        int a = n%10;
        if(a == 5){
                n+=5;
        }
        else if(a<5){
                n-=a;
        }
        else if(a>5){
                n+=10-a;
        }
        cout<<n;
}
