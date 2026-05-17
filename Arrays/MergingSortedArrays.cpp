#include<iostream>
using namespace std;
class MergingSortedArray{
    private : 
    int A[7]={3,5,8,10,15,22,28};
    int B[7]={4,6,9,12,18,21,24};
    int lenA = 7;
    int lenB = 7;
    public : 
    void MergeArrays(){
        int i =0;
        int j =0;
        int k =0;
        int C[14];
        while(i<lenA && j<lenB){
            if(A[i]<B[j]){
                C[k++] = A[i++];
            }
            else{
                C[k++] = B[j++];
            }
        }
        while (i<lenA)
        {
            C[k++]=A[i++];
        }
        while (j<lenB)
        {
            C[k++] = B[j];
            j++;
        }
        for(int m = 0 ; m < lenA + lenB ; m++){
            cout<<C[m]<<" ";
        }
    }
};
int main(){
    MergingSortedArray Merge;
    Merge.MergeArrays();
    return 0;
}