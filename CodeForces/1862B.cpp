#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n;
                cin>>n;
                vector<int> v(n);
                bool a[n] = {false};
                for(int i = 0 ; i<n; i++){
                        cin>>v[i];
                }
                for(int i = 0 ; i<n-1 ; i++){
                        if(v[i] <= v[i+1]){
                                a[i] = true;
                        }
                }
                a[n-1] = true;
                vector<int> v_new;
                for(int i = 0 ; i<n ; i++){
                        if(a[i] == true){
                                v_new.push_back(v[i]);
                        }
                        else{
                                v_new.push_back(v[i]);
                                v_new.push_back(v[i+1]);
                        }
                }
                cout<<v_new.size()<<endl;
                v_new.shrink_to_fit();
                for(auto &it : v_new){
                        cout<<it<<" ";
                }
        }
}