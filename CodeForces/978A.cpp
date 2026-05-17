#include<bits/stdc++.h>
using namespace std;
int main(){
        int n;
        cin>>n;
        int A[n];
        for(int i = 0 ; i<n ; i++){    //input the values in the question
                cin>>A[i];
        }
        int count = 0;
        int i,j;
        //counting the no.of unique values 
        for( i = 0 ; i<n ; i++){
                for( j = 0 ; j<n ; j++){        
                        if(A[i] == A[j]){
                                break;
                        }
                }
                if(i == j){
                        count++;
                }
        }cout<<count<<endl;
        //creating a new array of the size count which would contain all the unique values
        int B[count];
        //creating a boolean array in order to check if the value has already been copied from to the array B from array A
        bool seen[n] = {0};
        int a = count-1;
        for(int i = n-1 ; i >=0 ; i--){
        //starting from n-1 because the question states we need to copy the values from the right-most point       
        //checking whether the value has already been added to the new array B and incrementing it's index every time we copy the value
                if(!seen[i]){
                        B[a--] = A[i];
                        seen[i] = 1;
                        for(int j = i-1 ; j>=0 ; j--){
                                if(A[i] == A[j]){
                                        seen[j] = 1;
                                }
                        }
                }
        }
        //printing all the values after swapping
        for(int a : B){
                cout<<a<<" ";
        }
}