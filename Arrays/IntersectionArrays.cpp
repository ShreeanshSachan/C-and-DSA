#include<iostream>
using namespace std;
class IntersectionArrays{
    private : 
        int A[5] = {2,3,4,7,8};
        int B[5] = {1,3,4,5,6};
        int lenA = sizeof(A)/sizeof(int);
        int lenB = sizeof(B)/sizeof(int);
    public : 
        void Intersection(){
            int C[5];
            int k = 0;
            for(int i = 0 ; i < lenA ; i++){
                for(int j = 0 ; j < lenB ; j++){
                    if(A[i] == B[j]){
                       C[k++] = A[i];
                    }
                }
            }
            for(int x : C){
                cout<<x<<" ";
            }
        }
};
int main(){
    IntersectionArrays Array;
    Array.Intersection();
    return 0;
}