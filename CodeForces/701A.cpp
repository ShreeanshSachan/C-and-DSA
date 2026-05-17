#include<bits/stdc++.h>
using namespace std;
int main(){
        int n;
        cin>>n;
        int A[n];
        for(int i = 0 ; i<n ; i++){
                cin>>A[i];
        }
        int B[n];
        for(int i = 0 ; i<n ; i++){
                B[i] = A[i];
        }
        sort(A,A+n);
        int num[n];
        for(int i = 0 ; i<n ; i++){
               num[i]=i;
        }
        int key=A[0]+A[n-1];
        for(int i = 0 ; i<n ; i++){
                for(int j = i+1 ; j<n ; j++){
                        if((B[i]+B[j] == key) && (num[i] == i) && (num[j] == j)){
                                num[i] = num[j] = 0;
                                cout<<i+1<<" "<<j+1<<endl;
                                break;
                        }
                }
        }
        return 0;
}