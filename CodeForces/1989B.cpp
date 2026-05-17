#include<bits/stdc++.h> 
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                string a,b;
                cin>>a>>b;
                int na = a.size();
                int nb = b.size();
                int ans = 1e9;
                for(int i = 0 ; i<nb ; i++){
                        int ptr = i;
                        for(int j = 0 ; j<na ; j++){
                                if(a[j] == b[ptr] && ptr<b.size()){
                                        ptr++;
                                }
                        }
                        ans = min(ans , (int)a.size()+(int)b.size() - ptr + i);
                }
                cout<<ans<<endl;
        }
        return 0;
}