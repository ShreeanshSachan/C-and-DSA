#include<iostream>
using namespace std;
class ComNum{
        public :
        int real , imag;
        ComNum() : real(0) , imag(0){}
        void input(){
                cout<<"Input the real and imaginary part : "<<endl;
                cin>>real>>imag;
        }
        ComNum operator+ (ComNum const& obj){
                ComNum temp;
                temp.real = real + obj.real;
                temp.imag = imag + obj.imag;
                return temp;
        }
        void print(){
                cout<<real<<" +i"<<imag<<endl;
        }
};
int main(){
        ComNum c1 , c2 ,c3;
}