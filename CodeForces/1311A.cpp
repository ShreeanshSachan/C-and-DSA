#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int A[2];
        for(int i = 0; i <2 ; i++){
            cin>>A[i];
        }
        if((A[0]<A[1] && (A[1]- A[0])%2 == 1) || (A[0]>A[1] && (A[0] - A[1])%2 == 0)){
            cout<<"1"<<endl;
        }
        else if((A[0]<A[1] && (A[1]- A[0])%2 == 0) || (A[0]>A[1] && (A[0] - A[1])%2 == 1)){
            cout<<"2"<<endl;
        }
        else if(A[0] == A[1]){
            cout<<"0"<<endl;
        }
    }
    return 0;
}