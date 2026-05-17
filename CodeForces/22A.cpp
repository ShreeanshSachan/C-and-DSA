#include<bits/stdc++.h>
using namespace std;
int main(){
        int n;
        cin>>n;
        int A[n];
        for(int i = 0 ; i<n ; i++){
                cin>>A[i];
        }
        vector<int> v;
        for(int i = 0 ; i<n ; i++){
                int j = 0;
                for(j = 0 ; j<i ; j++){
                        if(A[i] == A[j]){
                                break;
                        }
                }
                if(i == j){
                        v.push_back(A[i]);
                }
        }
        sort(v.begin() , v.end());
        if(v.size() != 1){
                cout<<v[1]<<endl;
        }
        else{
                cout<<"NO";
        }
        return 0 ;
}