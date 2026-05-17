#include<bits/stdc++.h>
using namespace std;
int main(){
        int n,m;
        cin>>n>>m;
        pair<string,string> a[m];
        for(int i = 0 ; i<m ; i++){
                cin>>a[i].first>>a[i].second;
        }
        string s[n];
        for(int i = 0 ; i<n ; i++){
                cin>>s[i];
        }
        for(int i = 0 ; i<n ; i++){
                for(int j = 0 ; j<m ; j++){
                        if(s[i] == a[j].first){
                                if(a[j].first.length() <= a[j].second.length()){
                                        s[i] = a[j].first;
                                }
                                else{
                                        s[i] = a[j].second;
                                }
                        }
                }
        }
        for(int i = 0 ; i<n ; i++){
                cout<<s[i]<<" ";
        }
        return 0;
}