#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a = 0;
    while(n>0){
        if(n>=5){
            n=n-5;
            a++;
        }
        else if(n>=4 && n<5){
            n = n-4;
            a++;
        }
        else if(n>=3 && n<4){
            n = n- 3;
            a++;
        }
        else if(n>= 2 && n<3){
            n= n - 2;
            a++;
        }
        else if(n>=1 && n<2){
            n = n-1;
            a++;
        }
    }
    cout<<a;
    return 0;
}


