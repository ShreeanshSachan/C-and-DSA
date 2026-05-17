#include<bits/stdc++.h>
using namespace std;
//All STL containers are by default passed by value.
//To make realtime changes into those we pass by reference.
void updateArray(array<int,6> &arr , int i , int val){
        arr[i] = val;
}
//we use const when we dont want the function to be changing any values in the variable.
//the function uses the variable in read only mode
void print(const array<int,6> arr){
        for(int i = 0  ; i<arr.size() ; i++){
                cout<<arr[i]<<" ";
        }
        cout<<"\n";
}

int main(){
        array<int,6> arr = {1,2,3,4,5,6};
        updateArray(arr,1,100);
        print(arr);
        // sort 
        sort(arr.begin() , arr.end());
        //fill - fills all the items in the array with a number
        arr.fill(0);
}