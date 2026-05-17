#include<iostream>
using namespace std;
class BubbleSort{
    private : 
        int size = 0;
        int *A;
        int length = size;
    public :    
        void InputData(){
            cout<<"Enter the Size of the array : ";
            cin>>size;
            A = new int[size];
            cout<<"Enter all the elements of the Array : "<<endl;
            for(int i = 0; i<size ; i++){
            cin>>A[i];
            }
        }
        void Bubble_Sort(){
            bool swap;
            for (int i = 0; i < size - 1; i++) { // This loop is to count the no.of times the inner loop must interate itself.
            swap = false;
            for (int j = 0; j < (size - i - 1); j++) { //this loop is used to check the if condition by making pairs.
                if (A[j] > A[j + 1]) {
                    int temp = A[j];
                    A[j] = A[j + 1];
                    A[j + 1] = temp;
                    swap = true;
                }
            }
            if (!swap) {
                break;
            }
        }
        for (int i = 0; i < size; i++) {
            cout << A[i] << " ";
        }
    }
}; 
int main(){
    BubbleSort Sort;
    Sort.InputData();
    Sort.Bubble_Sort();
    return 0;
}