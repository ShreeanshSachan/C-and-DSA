#include<bits/stdc++.h>
using namespace std;
int main(){
        int t = 1;
        while(t--){
                string s;
                cin>>s;
                int n = s.size();
                map<pair<int,int>,char> mp;
                int sum = 0 ;
                for(int i = 0 ; i<n ; i++){
                        mp[make_pair(sum,n-1-i)] = s[i];
                        if(s[i] == '('){
                                sum++;
                        }
                        else{
                                sum--;
                        }
                }
                for(auto it : mp){
                        cout<<it.second;
                }
        }
}