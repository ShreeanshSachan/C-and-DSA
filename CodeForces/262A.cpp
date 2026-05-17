#include<bits/stdc++.h>
using namespace std;
int main(){
        int n,k;
        cin>>n>>k;
        int A[n];
        for(int i = 0 ; i<n ; i++){
                cin>>A[i];
        }
        int countB = 0;
        for(int i = 0 ; i<n ; i++){
                int countA = 0;
                while(A[i]>0){
                        int a = A[i]%10;
                        A[i] = A[i]/10;
                        if(a == 4 || a == 7){
                                countA++;
                        }
                }
                if(countA<=k){
                        countB++;
                }
        }
        cout<<countB;
}