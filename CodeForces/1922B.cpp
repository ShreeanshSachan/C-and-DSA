#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n;
                cin>>n;
                map<int,int> mp;
                for(int i = 0 ; i<n ; i++){
                        int a;
                        cin>>a;
                        mp[a]++;
                }
                long long res = 0;
                long long sum = 0;
                for(auto i : mp){
                        long long cnt = i.second;
                        if(cnt>=3)
                                res += cnt*(cnt-1)*(cnt-2)/6;
                        if(cnt>=2)
                                res += cnt*(cnt-1)/2*sum;
                        sum += cnt;
                }
                cout<<res<<endl;
        }
}