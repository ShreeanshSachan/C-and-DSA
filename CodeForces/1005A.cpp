#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    int A[t];
    for(int i = 0; i<t ; i++){
        cin>>A[i];
    }
    int B[t+1];
    for(int i = 0 ; i<t ; i++){
        B[i] = A[i];
    }
    B[t] = 1;
    int count = 0;
    for(int i = 0 ; i<t ; i++){
        if(B[i] == 1){
            count++;
        }
    }
    cout<<count<<endl;
    int p = 0;
    for(int i = 1 ; i<t+1 ;i++){
        if(B[i] == 1){
            if(p != -1){
                int diff = i- p;
                cout<<diff<<" ";
            }
            p = i;
        }
    }
    return 0;
}