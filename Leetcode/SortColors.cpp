#include<iostream>
using namespace std;
int main(){
    /*  Red = 0
        White = 1
        blue = 2*/
    int Colors[]={1,0,2,0,2,1,0,1,2};
    int index = 0;
    for(int x : Colors){
        if(x == 0){
            Colors[index] = 0;
            index++;
        }
    }
    for( int x : Colors){
        if(x == 1){
            Colors[index] = 1;
            index++;
        }
    }
    for(int x : Colors){
        if(x == 2){
            Colors[index] = 2;
            index++;
        }
    }
    for(int i = 0 ; i<=index ; i++){
        cout<<Colors[i];
    }
}