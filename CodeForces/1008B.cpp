#include<bits/stdc++.h>
using namespace std;
int main(){
        int n;
        cin>>n;
        vector<pair<int,int>> v;
        for(int i = 0 ; i<n ; i++){
                int a,b;
                cin>>a>>b;
                if(a>=b){
                        v.push_back(make_pair(b,a));
                }
                else{
                        v.push_back(make_pair(a,b));
                }
        }
        bool flag = true;
        for(int i = 0 ; i<n-1 ; i++){
                if(v[i+1].second > v[i].second){
                        int temp = v[i+1].first;
                        v[i+1].second = v[i+1].first;
                        v[i+1].second = temp;
                        if(v[i+1].second > v[i].second){
                                flag = false;
                                break;
                        }
                }       
        }
        if(flag){
                cout<<"YES";
        }
        else{
                cout<<"NO";
        }
}