#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n,k;
                cin>>n>>k;
                vector<int> v1,v2;
                for(int i = 0 ; i<n; i++){
                    int a;
                    cin>>a;
                    v1.push_back(a);
                }
                int sum = 0;
                for(int i = 0 ; i<n-1 ; i++){
                    v2.push_back(abs(v1[i] - v1[i+1]));
                    sum+=v2.back();
                }
                sort(v2.begin() , v2.end());
                for(int j = 1 ; j<k ; j++){
                    sum-=v2.back();
                    v2.pop_back();
                }
                cout<<sum<<endl;
        }
}