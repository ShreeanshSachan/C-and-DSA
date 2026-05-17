#include<bits/stdc++.h>
using namespace std;
int main(){
        int n;
        cin>>n;
        pair<int,int> A[n];
        for(int i = 0 ; i<n ; i++){
                cin>>A[i].first>>A[i].second;
        }
        sort(A,A+n);
        for(int i = 0 ; i<n-1 ; i++){
                if(A[i].first < A[i+1].first && A[i].second > A[i+1].second){
                        cout<<"Happy Alex"<<endl;
                        return 0;
                }
        }
        cout<<"Poor Alex"<<endl;
        return 0;
}