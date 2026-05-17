#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    int A[t];
    for(int i= 0 ;i<t ;i++){
        cin>>A[i];
    }
    float sum = 0;
    for(int x :A){
        sum = sum + x;
    }
    float perc = sum/t;
    cout<<perc;
    return 0;
}