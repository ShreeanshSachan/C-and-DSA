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
                        int x;
                        cin>>x;
                        if(mp[x]) mp[x]++;
                        else mp[x] = 1;
                }
                int res = 0;
                map<int,int> :: iterator it;
                for(it = mp.begin() ; it != mp.end() ; it++){
                        res += it->second / 3 ;
                }
                cout<<res<<endl;
        }
}