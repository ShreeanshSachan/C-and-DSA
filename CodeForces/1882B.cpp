#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        ll t;
        cin>>t;
        while(t--){
                ll n;
                cin>>n;
                vector<vector<int>> sets(n); 
                for (int i = 0; i < n; i++) {
                        int k;
                        cin >> k; 
                        for (int j = 0; j < k; j++) {
                                int a;
                                cin >> a; 
                                sets[i].push_back(a);
                        }
                }
                map<int,int> freq;
                for(int i = 0 ; i<n ; i++){
                        for(int j = 0 ; j<sets[i].size() ; j++){
                                int ele = sets[i][j];
                                freq[ele]++;
                        }
                }
                int count  = 0;
                for(const auto& pair : freq){
                        int sec = pair.second;
                        if(sec == 1){
                               count++; 
                        }
                }
                int a = freq.size() - count;
                cout<<a<<endl;
        }
}