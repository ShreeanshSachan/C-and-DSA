#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
bool prime(int num){
    for(int i = 2 ; i<=num/2 ; i++){
        if(num%i == 0){
            return false;
        }
    }
    return true;
}
int main(){
    int n;
    cin>>n;
    vector<ll> v;
    for(int i = 2 ; i<=n ; i++){
        bool flag = prime(i);
        if(flag){
            v.push_back(i);
        }
        else{
            continue;
        }
    }
    for(auto i : v){
        cout<<i<<" ";
    }
}