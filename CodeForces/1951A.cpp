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
                int count = 0;
                vector<int> v;
                for(int i = 0 ; i<n ; i++){
                        if(s[i] == '1'){
                                count++;
                                v.push_back(i);
                        }
                }
                if(count %2 == 0){
                        if(count == 2 && v[1] - v[0] == 1){
                                cout<<"NO"<<endl;
                        }
                        else{
                                cout<<"YES"<<endl;
                        }
                }
                else cout<<"NO"<<endl;
        }
}