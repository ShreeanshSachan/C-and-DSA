#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        string s;
        cin>>s;
        ll count = 0;
        ll sum = 0 ;
        for(int i = 0 ; i<s.size() ; i++){
                sum += (s[i] - '0');
        }
        while(sum>=10){
                string a = to_string(sum);
                for(int i = 0 ; i<a.size() ; i++){
                        sum += (s[i]- '0');
                }
                count++;
        }
        if(count == 0 ){
                cout<<count<<endl;
        }
        else{
                cout<<count++<<endl;
        }
        return 0;
}