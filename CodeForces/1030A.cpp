#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int A[n];
    for(int i = 0; i<n ; i++){
        cin>>A[i];
    }
    bool a = false;
    for(int i = 0; i<n ; i++){
        if(A[i] == 1){
           a = true;
           break; 
        }
    }
    if(a){
        cout<<"hard";
    }
    else{
        cout<<"easy";
    }
}