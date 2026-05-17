#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
        ll n;
        cin>>n;
        vector<int> v;
        float sum = 0 ;
        for(int i = 0 ; i<n ; i++){
                int a;
                cin>>a;
                v.push_back(a);
                sum += a;
        }
        
        sort(v.rbegin() , v.rend());
        float ans = 0;
        int count = 0;
        vector<int> v1;
        for(int i = 0 ; i<n ; i++){
                for(int j = i+1 ; j<n ; j++){
                        if(v[i] > v[j]){
                                ans+=v[i];
                                count++;
                                v1.push_back(i);
                        }
                }
        }
        if(ans > sum/2){
                cout<<count<<endl;
                for(int x : v1){
                        cout<<x<<" ";
                }
        }
        else{ 
                cout<<"0";
        }
}