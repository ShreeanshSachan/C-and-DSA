#include<bits/stdc++.h>
using namespace std;
int main(){
        //Empty Vector 
        vector<int> first;

        //Filling vector with certain value during initializing
        vector<int> second(4,20);

        //Range Constructor : array is passed as parameters, all the elements of the array are copied onto the vector
        int num[] = {10,20,30,40};
        vector<int> third(num,num+4);

        //copy constructor : vector is passed , all the elements are copied to the new array
        vector<int> fourth(third);

        //Accessing elements
        //1.method -
        arr.at(i);

        //2.[] operator
        arr[i];

        //get the current size
        arr.size();

        //get the underlying capacity
        arr.capacity()

        //get the maximum size(available due to system or library implementations)
        arr.max_size();

        //push_back method - O(1) , O(n) when reallocating
        arr.push_back(20);

        //pop_back method - O(1)
        arr.pop_back();

        //clearing the elements from the vector , size becomes 0.
        arr.clear();

        //erase element at a location
        arr.erase(arr.begin()+3);

        //erase elements within some range
        arr.erase(arr.begin()+2 , arr.end()-2);

        //fixing space for vector
        arr.reserve(100);
        //or 
        vector<int> v(100);
}