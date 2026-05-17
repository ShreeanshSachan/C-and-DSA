#include<bits/stdc++.h>
using namespace std;
int main(){
        int arr[5] = {3,5,2,1,4};
        cout<<"Unsorted arr : "<<endl;
        for(int i : arr){
                cout<<i<<" ";
        }
        int n = sizeof(arr)/sizeof(int);
        for(int i = 0 ; i<n-1 ; i++){
                int min = i;
                for(int j = i+1 ; j<n ; j++){
                        if(arr[min]>arr[j])
                                min = j;
                }
                swap(arr[min],arr[i]);
        }
        cout<<"Sorted Array : ";
        for(int i : arr){
                cout<<i<<" ";
        }
}