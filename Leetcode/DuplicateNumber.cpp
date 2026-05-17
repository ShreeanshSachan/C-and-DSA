#include<iostream>
using namespace std;
int main(){
    int n = 0;
    cout<<"Enter the length of Array : ";
    cin>>n;
    int A[n];
    cout<<"Enter the Elements of Array : "<<endl;
    for(int i = 0 ; i<n ; i++){
        cin>>A[i];
    }
    for(int i = 0; i< n ;i++){
        for(int j = i+1; j<n ;j++){
            if(A[i] == A[j]){
              cout<<A[i];
            }
        }
    }
}