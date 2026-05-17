#include<bits/stdc++.h>
using namespace std;
int main(){
        int m,n;
        cin>>m>>n;
        int A[n];
        int B[m] = {0} ;
        for(int i = 0 ; i < n ; i++){
                cin>>A[i];
        }
        sort(A,A+n);
        for(int i = 0 ; i < n ; i++){
                B[A[i]-1]++;
        }
        int min = 1000;
        for(int  i = 0 ; i<m ; i++){
                if(B[i]<=min){
                        min = B[i];
                }
        }
        cout<<min;
}