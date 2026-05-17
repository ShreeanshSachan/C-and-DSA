#include<bits/stdc++.h>
using namespace std;
int main(){
        int A[] = {1,2,3,4,5,1,3,7,8,9};
        int count = 0;
        for(int i = 0 ; i<sizeof(A)/sizeof(A[0]) ; i++){
                int j = 0;
                for(j = 0 ; j<i ; j++){
                        if(A[i] == A[j]){
                                break;
                        }
                }
                if(i == j){
                        count++;
                }
        }
        cout<<count;
}