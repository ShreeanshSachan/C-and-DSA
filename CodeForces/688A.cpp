/*#include<bits/stdc++.h>
using namespace std;
int main(){
        int n,d;
        cin>>n>>d;
        string s[d];
        bool b[d] = {false};
        int idx = 0;
        for(int i = 0 ; i<d ; i++){
                cin>>s[i];
                for(int j = 0 ; j<s[i].length() ; j++){
                        if(s[i][j] == '0'){
                                b[idx++] = true;
                        }
                }
        }
        int max = 0;
        for(int i = 0 ; i<n ; i++){
                for(int j = i+1 ; j<n ; j++){
                        if(b[i] == b[j]){
                                if(j-i>=max){
                                        max = j-i;
                                }
                        }
                }
        }
        cout<<max;
}*/
#include<bits/stdc++.h>
using namespace std;
int main(){
        
}