#include<bits/stdc++.h>
using namespace std;
int main(){
        int n;
        cin>>n;
        int A[n];
        for(int i = 0 ; i < n ; i++){
                cin>>A[i];
        }
        if((n==0)||(n==1)||(A[0] == A[n-1] && n == 2)){
                cout<<"-1"<<endl;
        }
        else{
            int min=INT_MAX;
            int index=-1;
                cout<<1<<endl;
                for(int i = 0 ; i<n ; i++){
                       if(A[i]<min){
                           min=A[i];
                           index=i;
                       }
                }
                cout<<index+1;
    }
}