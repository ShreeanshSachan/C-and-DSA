#include<iostream>
using namespace std;
int main(){
    int n = 0;
    cout<<"Enter the Index of the array : ";
    cin>>n;
    int A[n];
    cout<<"Enter the Elements in the Array : ";
    for(int i = 0 ; i<n ; i++){
        cin>>A[i];
    }
    int maxDiff = 0;
    for(int  i = 0; i<n ; i++){
        for(int j = i+1; j<n ; j++){
            if(A[i]<=A[j] && maxDiff<=j-i){
                maxDiff = j-i;
            }
        }
    }
    cout<<maxDiff;
}