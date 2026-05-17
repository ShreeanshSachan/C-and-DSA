#include<bits/stdc++.h>
using namespace std;
int main(){
        int n;
        cin>>n;
        vector<pair<int,string>> v;
        for(int i = 0 ; i<n; i++){
                string s;
                cin>>s;
                int a = s.size();
                v.push_back(make_pair(a,s));
        }
        sort(v.begin() , v.end());
        bool flag = true;
        for(int i = 0 ; i<n-1 ; i++){
                bool isFound = v[i+1].second.find(v[i].second) != string::npos;
                if(!isFound){
                        flag = false;
                }
        }
        if(flag){
                cout<<"YES"<<endl;
                for(int i = 0 ; i<n ;i++){
                        cout<<v[i].second<<endl;
                }
        }
        else{
                cout<<"NO";
        }
}