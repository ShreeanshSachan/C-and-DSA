#include<iostream>
using namespace std;
class UnionArrays{
  private : 
  int A[5] = {1,2,3,4,5};
  int B[5] = {1,3,5,7,9};
  public : 
  void Union(){
    int C[10];
    int k = 0;
    for(int x : A){
        C[k++] = x;
    }
    for(int i = 0; i<sizeof(B)/sizeof(int) ; i++){
        bool found = false;
        for(int j = 0 ; j<sizeof(A)/sizeof(int) ; j++){
            if(B[i] == A[j]){
                found = true;
                break;
            }
        }
        if(!found){
            C[k++] = B[i];
        }
    }
    for(int x : C){
        cout<<x<<" ";
    }
  }  
};
int main(){
    UnionArrays Uni;
    Uni.Union();
    return 0;

}