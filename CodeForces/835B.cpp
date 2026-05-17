#include<bits/stdc++.h>
using namespace std;
int main(){
        int k;
        cin>>k;
        string s;
        cin>>s;
        long long int n = stoi(s);
        int sum = 0 ;
        while(n>=1){
                int a = n%10;
                sum += a;
                n/= 10;
        }
        if(sum >= k){
                cout<<"0";
        }
        else{
                int a = k - sum;
                int num = ceil(static_cast<double>(a) / 10.0);
                cout<<num;
        }
}