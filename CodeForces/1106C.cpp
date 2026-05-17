#include<bits/stdc++.h>
using namespace std;
int main(){
        long long int n;
        cin>>n;
        vector<long long int> v;
        for(long long int i = 0 ; i <n ; i++){
                long long int a;
                cin>>a;
                v.push_back(a);
        }
        sort(v.begin() , v.end());
        long long int sum = 0 ;
        long long int res = 0;
        for(long long int i = 0 ; i<n/2 ; i++){
                sum = v[i]+v[n-1-i];
                res += pow(sum,2);
        }
        cout<<res;
        return 0;
}