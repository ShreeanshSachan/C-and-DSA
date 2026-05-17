#include<iostream>
using namespace std;
int main(){
        int x;
        cin>>x;
        int rev = 0;
        int dup = x;
        while(dup){
                int dig = dup%10;
                dup /= 10;
                rev = rev*10 + dig;
        }
        if(rev == x){
                cout<<"YES"<<endl;
        }
        else{
                cout<<"NO"<<endl;
        }
}