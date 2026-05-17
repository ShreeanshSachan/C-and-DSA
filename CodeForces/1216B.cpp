#include<bits/stdc++.h>
using namespace std;
int main(){
        int n;
        cin>>n;
        vector<pair<int,int>> v;
        int count = 1;
        for(int i = 0 ; i<n ; i++){
                int a;
                cin>>a;
                v.push_back(make_pair(a,count));
                count++;
        }
        sort(v.rbegin() , v.rend());
        int x = 0;
        int a = 0 ;
        for(int i = 0 ; i<n ; i++){
                a += x*v[i].first+1;
                x++;
        }
        cout<<a<<endl;
        for(int i = 0 ; i<n ; i++){
                cout<<v[i].second<<" ";
        }
        return 0;
}