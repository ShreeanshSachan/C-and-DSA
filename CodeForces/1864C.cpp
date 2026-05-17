#include<bits/stdc++.h>
using namespace std;
bool ifprime(int n){
        int count  = 0;
        for(int i = 1 ; i<=n ; i++){
            if(n%i == 0){
                count++;
            }
        }
        if(count == 2){
            return true;
        }
}
int divisor(int n){
        bool isprime = ifprime(n);
        if(isprime){
            
        }
        else{
            
        }
}
void solve(int n){
        map<int,int> m;
        int x = 1;
        while(x<= n){
            x = 2*x;
        }
        int a = x;
        while(n != x){
            int a = divisor(n);
        }
}
int main(){
        int t;
        cin>>t;
        while(t--){
            int n;
            cin>>n;
            solve(n);
        }
        return 0 ;
}