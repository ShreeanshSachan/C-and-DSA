#include<iostream>
using namespace std;

int Power(int l){
    int ten = 10;
    if( l > 0){
        return ten*Power(l-1);
    }
    else{
        return 1;
    }

}
int Rev(int num , int len){
    if(num != 0 ){
        return ((num)%10 *len*Power(len-1) + Rev(num/10,len-1));
    }
    else{
        return 0;
    }
}
int main(){
    int num , len;
    cout<<"Enter the Number : ";
    cin>>num;
    cout<<"Enter the Length of the Number : ";
    cin>>len;
    int RevNum = Rev(num , len);
    cout<<RevNum;
    return 0;
}
