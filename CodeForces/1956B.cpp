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
                map<int,int> :: iterator it;
                int res = 0;
                for(it = mp.begin()  ; it != mp.end() ; it++){
                        if(it->second == 2){
                                res++;
                        }
                }
                cout<<res<<endl;
        }
}