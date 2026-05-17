#include<bits/stdc++.h>
using namespace std;
class Time{
        public :
                int hr,min,sec;
                void getTime(){
                        cout<<"Enter the time i hours , minutes and seconds : "<<endl;
                        cin>>hr>>min>>sec;
                }
                Time operator+(Time const&obj){
                        Time temp;
                        temp.sec = sec+obj.sec;
                        temp.min = min+obj.min;
                        temp.hr = hr+obj.hr;
                        temp.normalize();
                        return temp;
                }
                void normalize(){
                        min = min+sec/60;
                        sec%=60;
                        hr = hr+min/60;
                        min %= 60;
                        hr %= 24;
                }
                void showTime(){
                        cout<<"The Time is : "<<endl;
                        cout<<hr<<" : "<<min<<" : "<<sec<<endl;
                }
};
int main(){
        Time t1,t2;
        t1.getTime();
        t2.getTime();
        Time t3 = t1+t2;
        t3.showTime();
        return  0;
}