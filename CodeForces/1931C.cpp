#include<bits/stdc++.h> 
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n;
                cin>>n;
                vector<int> v(n);
                for(int i = 0 ; i<n ; i++){
                        cin>>v[i];
                }
                int i = 0 , j = 0;
                while(i < n && v[i] == v[0]){
                        i++;    
                }
                while( j<n && v[n-j-1] == v[n-1]){
                        j++;
                }
                int res = n;
                if(v[0] == v[n-1]){
                        res -= i+j;
                }   
                else{
                        res -= max(i,j);
                }
                cout<<max(0,res)<<endl;
        }
}