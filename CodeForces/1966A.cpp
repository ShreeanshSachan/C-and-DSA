#include<bits/stdc++.h> 
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n,k;
                cin>>n>>k;
                map<int,int> mp;
                for(int i = 0 ; i<n ; i++){
                        int x;
                        cin>>x;
                        if(mp[x]){
                                mp[x]++;
                        }
                        else{
                                mp[x] = 1;
                        }
                }
                int ans = 0;
                map<int,int>::iterator it;
                for(it = mp.begin() ; it != mp.end() ; it++){
                        if(it->second > ans ){
                                ans = it->second;
                        }
                }
                if(ans >= k)
                        cout<<k-1<<endl;
                else
                        cout<<n<<endl;
        }
}