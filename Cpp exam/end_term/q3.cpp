#include<bits/stdc++.h>
using namespace std;
int main(){
        int x;
        cin>>x;
        int rev = 0 ; 
        int disp = x;
        while(disp){
                int dig = disp%10;
                disp /= 10;
                rev = rev*10 + dig;
        }
        if(rev == x){
                cout<<"YES"<<endl;
        }
        else{
                cout<<"NO"<<endl;
        }
}