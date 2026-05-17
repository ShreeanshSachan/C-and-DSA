#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                string s;
                cin>>s;
                bool flag = false;
                for (int i = 1; i < (int)(s.length()); i++) {
		        if (s[i] != s[0]) {
                                swap(s[i], s[0]); 
                                flag = true; 
                                break;
                                }
	        }
                if(flag){
                        cout<<"YES"<<endl;
                        cout<<s<<endl;
                }
                else cout<<"NO"<<endl;
        }
}