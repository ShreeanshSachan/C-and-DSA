#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,d;
    cin>>n>>d;
    int A[n];
    for(int i = 0 ; i<n ; i++){
        cin>>A[i];
    }
    int count = 0;
    for(int i = 0; i<n ; i++){
        for(int j = 0 ; j<n ; j++){
            if((A[i] - d <=A[j]) && (A[i]+d>=A[j]) &&(i!=j)){ 
                count++;
            }
        }
    }
    cout<<count;
}