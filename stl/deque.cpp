#include<bits/stdc++.h>
using namespace std;
void printDeque(deque<int> dq){
        for(auto x : dq){
                cout<<x<<" ";
        }
        cout<<"\n\n\n";
}
int main(){
        deque<int> dq;
        dq.push_front(1);
        dq.push_back(2);
        printDeque(dq);
        dq.push_front(3);
        printDeque(dq);
        dq.pop_front();
        printDeque(dq);
        dq.pop_back();
        printDeque(dq);
        cout<<dq.size()<<endl<<dq.front();
        dq.clear();
        printDeque(dq);
        dq.back();
        dq.at();
        //begin(),capacity(),empty(),end(),erase(),insert(),resize();
}