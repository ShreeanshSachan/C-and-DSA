#include<bits/stdc++.h>
using namespace std;
class ComNum{
        public :
                int real;
                int imag;
                void Input(){
                       cout<<"Enter the real and Imaginary part : "<<endl;
                       cin>>real>>imag; 
                }
                ComNum operator+(ComNum const &obj){
                        ComNum temp;
                        temp.real = real + obj.real;
                        temp.imag = imag + obj.imag;
                        return temp;
                }
                void display(){
                        cout<<real<<" + "<<imag<<"i";
                }
};
int main(){
        ComNum obj1 , obj2;
        obj1.Input();
        obj2.Input();
        ComNum obj3 = obj1+obj2;
        obj3.display();
}