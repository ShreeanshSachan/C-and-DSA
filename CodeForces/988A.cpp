#include<bits/stdc++.h>
using namespace std;
int main(){
        int n,k;
        cin>>n>>k;
        int A[n];
        for(int i = 0 ; i<n ; i++){
                cin>>A[i];
        }
        int count = 0;
        for(int i = 0 ; i<n ; i++){
                int j = 0;
                for(j=0 ; j<i ; j++){
                        if(A[i] == A[j]){
                                break;
                        }
                }
                if(i == j){
                        count++;
                }
        }
        int B[count];
        int idx = 0;
        for(int i = 0 ; i<n ; i++){
                int j = 0;
                for(j=0 ; j<i ; j++){
                        if(A[i] == A[j]){
                                break;
                        }
                }
                if(i == j){
                        B[idx++] = i;
                }
        }
        if(k>count){
                cout<<"NO\n";
        }
        else if(k <= count){
                cout<<"YES"<<endl;
                for(int i = 0 ; i<k ; i++){
                        cout<<B[i]+1<<" ";
                }
        }
        
}