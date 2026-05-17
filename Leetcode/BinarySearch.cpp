#include<iostream>
using namespace std;
int main(){
    int Arr[] = {1,4,7,10,13,17,18,19,26,30};
    int target = 17;
    int l = 0;
    int h = 9;
    while(l<=h){
         int mid = (l+h)/2;
        if(Arr[mid] == target){
            cout<<"The target is found and is located at "<<mid;
            return 0;
        }
        else if(Arr[mid]<target){
            l=mid+1;
        }
        else if(Arr[mid]>target){
            h=mid-1;
        }
    }
}