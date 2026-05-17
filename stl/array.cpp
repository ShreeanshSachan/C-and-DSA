#include<bits/stdc++.h>
using namespace std;

void updateArray(array<int,6> &xarr , int i , int val){
    xarr[i] = val;
}

template <size_t N>
void printArray(const array<int, N> &xarr){
    for(int i = 0 ; i < xarr.size() ; i++){
        cout << xarr[i] << " ";
    }
    cout << endl;
}

int main(){
    array<int,6> arr = {1,2,3,4,5,6};
    updateArray(arr , 1 , 100);
    sort(arr.begin() , arr.end());
    printArray(arr);

    array<int,10> zeroes;


    //fill() method
    zeroes.fill(0);
    printArray(zeroes);

    //for each loop to easily iterate
    for(auto x: arr){
        cout<<x<<" ";
    }

    return 0;
}
