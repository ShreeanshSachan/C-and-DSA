#include<bits/stdc++.h>
using namespace std;
int main(){
        int n,m;
        cin>>n>>m;
        int A[n];
        for(int i = 0 ; i < n ; i++){
                cin>>A[i];
        }
        sort(A,A+n);
        int sum = 0 ;
        int i = 0;
        while(A[i]<=0 && i<m){
                sum += A[i];
                i++;
        }
        cout<<(-1)*sum;
}