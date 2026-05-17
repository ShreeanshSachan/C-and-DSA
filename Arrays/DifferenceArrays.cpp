#include<iostream>
using namespace std;
class DifferenceArrays{
    private :
        int A[5] = {1,2,3,4,5};
        int B[5] = {2,4,6,8,10};
        int lenA = sizeof(A)/sizeof(int);
        int lenB = sizeof(B)/sizeof(int);
    public :
        void Difference(){
            int C[10];
            int k = 0;
            for(int i = 0; i < lenB ; i++){
                bool found = false;
                for(int j = 0; j < lenA ; j++){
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
    DifferenceArrays Diff;
    Diff.Difference();
    return 0;
}