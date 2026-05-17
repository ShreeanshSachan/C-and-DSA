#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        string s1,s2;
        cin>>s1>>s2;
        int count = 0;
        int freqs1 = 0;
        int freqs2 = 0;
        for(int i = 0 ; i<n ; i++){
            if(s1[i] == '1' && s2[i] == '1')
                count++;
            if(s1[i] == '1')
                freqs1++;
            if(s2[i] == '1')
                freqs2++;   
        }
        int ans = max(freqs1 - count , freqs2 - count);
        cout<<ans<<endl;
    }
}