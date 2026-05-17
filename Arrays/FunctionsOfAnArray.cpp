#include<iostream>
using namespace std;
class FunctionsOfArray{
    private :
    int A[10] = {3,5,8,10,15,17,19,21};
    int length = 8;
    public : 
    void InsertInSortedArray(int n){
        int i = length-1;
        while(n<A[i]){
            A[i+1] = A[i];
            i--;
        }
        A[i+1] = n;
        for(int x : A){
            cout<<x<<" ";
        }
    }
    void ReverseFunction(){
        int temp = 0;
        for(int i= 0 , j=9 ; i<=j ; i++ , j--){
            temp = A[i];
            A[i] = A[j];
            A[j] = temp;
        }
        for(int  i = 0; i < 10 ;i++){
            cout<<A[i]<<" ";
        }
    }
    double AverageFunction(){
        int sum = 0;
        for(int x : A){
            sum = sum + x;
        }
        double Average  = (double)(sum)/length;
        return Average;
    }
    int SumFunction(){
        int sum = 0;
        for(int x : A){
            sum = sum+x;
        }
        return sum;
    }
    int MinFunction(){
        int min = A[0];
        for(int x : A){
            if(x<min){
                min = x;
            }
        }
        return min;
    }
    int MaxFunction(){
        int max = A[0];
        for(int x : A){
            if(x>max){
                max = x;
            }
        }
        return max;
    }
    int SetFunction(int n , int value){
        if(n>= 0 && n<length){
            A[n] = value;
            return A[n];
        }
    }
    int GetFunction(int n){
        if(n>= 0 && n<length){
            return A[n];
        }
    }
    int BinarySearch(int n){
        int  l =0;
        int h = length-1;
       
        while(l<=h){
             int mid = (l+h)/2;
            if(n == A[mid]){
                return mid+1;
            }
            else if(n < A[mid]){
                h =mid - 1;
            }
            else if(n > A[mid]){
                l = mid+1;
            }
        }
        return -1;
    }
    void LinearSearch(int n) {
    bool found = false;  
    for (int i = 0; i < length; i++) {
        if (n == A[i]) {
            cout << i;
            found = true;  
            break;  
        }
    }
    if (!found) {
        cout << "Not Found";
    }
}
    void DeleteFunction(int Index){
        int x = A[Index];
        for(int i = Index; i<length-1;i++){
            A[i]=A[i+1];
        }
        length--;
    }
    void AddFunction(int n){
        A[length] = n;
        length++;
    }
    void InsertFunction(int index , int value){
        for(int i = length; i>index ; i--){
            A[i] = A[i-1];
        }
        A[index] = value;
        length++;
    }
    void Display(){
        for(int i = 0 ; i<length ; i++){
            cout<<A[i]<<" ";
        }                                       
    }
};
int main(){
    FunctionsOfArray In;
    In.InsertInSortedArray(18);
    cout<<endl;
    In.ReverseFunction();
    return 0;
}