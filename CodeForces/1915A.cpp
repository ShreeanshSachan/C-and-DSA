#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        vector<int> v(3);
        map<int,int>m;
        for(int i = 0 ; i<3 ; i++){
            cin>>v[i];
            m[v[i]]++;
        }
        map<int, int>::iterator it = m.begin();
        while (it != m.end()) {
            if(it->second == 1){
                cout<<it->first<<endl;
                break;
            }
            it++;
        }
    }
    
    
}