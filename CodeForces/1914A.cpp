#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        map<char,int> mp;
        for(int i = 0 ; i<n ; i++){
            if(mp[s[i]] == 0){
                mp[s[i]]++;
            }
            else
            mp[s[i]]++;
        }
        map<char, int>::iterator it = mp.begin();
        int count = 0;
        while(it != mp.end()){
            if(it->first -64 <= it->second){
                count++;
            }
            it++;
        }
        cout<<count<<endl;
    }
}