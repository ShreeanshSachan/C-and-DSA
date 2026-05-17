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
                vector<int> v(n);
                int x = 1e5;
                for(int i = 0 ; i<n ; i++){
                        v[i] = s[i] - '0';
                        x = min(x,v[i]);
                }
                if(n <= 2)cout<<stoi(s)<<endl;  
                else{
                        
                        if(x == 0 && n>=4) cout<<0<<endl;
                        if(x>1){
                                int a = 1e5;
                                vector<int> res(n-1);
                                for(int i = 0 ; i<n-1 ; i++){
                                        if(x == v[i]){
                                                if(i > 0){
                                                        a = min(a, 10*v[i-1] + v[i]);
                                                        a = min(a ,10*v[i] + v[i+1]);
                                                }
                                        }
                                }
                        }

                }
        }
}