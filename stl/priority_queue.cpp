#include<bits/stdc++.h>
using namespace std;

//custom comparator
class Compare{
        public :
                bool operator() (int a , int b){
                        return a > b;
                }
}
int main(){
        int arr[] = {10,20,30,40,50};
        int n = sizeof(arr)/sizeof(int);

        priority_queue<int> maxheap;

        for(auto x : arr){
                maxheap.push(x);
        }

        while(!maxheap.empty()){
                cout<<maxheap.top()<<endl;
                maxheap.pop();
        }

        priority_queue<int , vector<int> , greater<int>> minheap;

        for(auto x : arr){
                minheap.push(x);
        }

        while(!minheap.empty()){
                cout<<minheap.top()<<endl;
                minheap.pop();
        }

        //heap using custom comparator
        priority_queue<int , vector<int> , Compare> heap;
        return 0;
}