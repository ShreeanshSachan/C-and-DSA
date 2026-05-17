#include<bits/stdc++.h>
using namespace std;
int main(){
        int n;
        cin>>n;
        int A[n];
        for(int i = 0 ; i<n ; i++){
                cin>>A[i];
        }
        int count = 1;
        int max = 1;
        for(int i = 0 ; i<n-1 ; i++){
                if(A[i]<A[i+1]){
                        count++;
                        if(max<= count){
                            max = count;
                        }
                }
                else{
                        count = 1;
                        
                }
        }
        cout<<max;
}