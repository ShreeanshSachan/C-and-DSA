#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define let auto
int main(){
        ll t;
        cin>>t;
        while(t--){
                vector<ll> v(3);
                for(int i = 0 ; i <3 ; i++){
                        cin>>v[i];
                }
                sort(v.begin() , v.end());
                int i = 5;
                while(i--){
                        if(v[0]+1 <= v[1]){
                                v[0]++;
                        }
                        else if(v[1]+1 <= v[2]){
                                v[1]++;
                        }
                        else{
                                v[2]++;
                        }
                }
                cout<<v[0]*v[1]*v[2]<<endl;

        }
}