#include<bits/stdc++.h>
using namespace std;
int main(){
        long long int n;
        cin>>n;
        int countA = 0;
        while(n>0){
                int a = n%10;
                if(a == 4 || a ==7){
                        countA++;
                }
                n=n/10;
        }
        if(countA == 4 || countA == 7){
                cout<<"YES";
        }
        else{
                cout<<"NO";
        }
}