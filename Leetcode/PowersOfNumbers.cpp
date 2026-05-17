#include<iostream>
using namespace std;
class Solution {
public:
    double myPow(double x, int n) {
        if(n<0){
            n = abs(n);
            x = 1/x;
            return myPow(x,n-1)*x;
        }
        else if(n ==0){
            return 1;
        }
        else if(n>0){
            if(n%2 == 0){
                return myPow(x*x,n/2);
            }
            else{
            return myPow(x,n-1)*x;
            }
        }
    return 0;
    }  
};
int main(){
    Solution s ;
    double a = s.myPow(0.925,5);
    cout<<a;
    return 0;

}