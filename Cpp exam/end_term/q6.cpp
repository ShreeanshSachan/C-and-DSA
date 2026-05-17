#include<bits/stdc++.h>
using namespace std;
class Matrix{
        public :
                int arr[3][3];
                void input(){
                        cout<<"Enter the elements of the matrix : "<<endl;
                        for(int i = 0 ; i<3 ; i++){
                                for(int j = 0 ; j<3 ; j++){
                                        cin>>arr[i][j];
                                }
                        }
                }
                Matrix operator + (Matrix const& obj){
                        Matrix temp;
                        for(int i = 0 ; i<3 ; i++){
                                for(int j = 0 ; j<3 ; j++){
                                        temp.arr[i][j] = arr[i][j]+obj.arr[i][j];
                                }
                        }
                        return temp;
                }
                Matrix operator - (Matrix const& obj){
                        Matrix temp;
                        for(int i = 0 ; i<3 ; i++){
                                for(int j = 0 ; j<3 ; j++){
                                        temp.arr[i][j] = arr[i][j] - obj.arr[i][j];
                                }
                        }
                        return temp;
                }
                Matrix operator*(Matrix const& obj){
                        Matrix temp;
                        for(int i = 0 ; i<3 ; i++){
                                for(int j = 0 ; j<3 ; j++){
                                        temp.arr[i][j] = 0;
                                        for(int k = 0 ; k<3 ; k++){
                                                temp.arr[i][j] += arr[i][k]*obj.arr[k][j];
                                        }
                                }
                        }
                        return temp;
                }
                void display(){
                        cout<<"The Elements are : "<<endl;
                        for(int i = 0 ; i<3 ; i++){
                                for(int j = 0 ; j<3 ; j++){
                                        cout<<arr[i][j]<<"\t";
                                }
                                cout<<endl;
                        }
                }
};
int main(){

        Matrix m1,m2,m3;
        m1.input();
        m2.input();
        m3 = m1+m2;
        m3.display();
        m3 = m1-m2;
        m3.display();
        m3 = m1*m2;
        m3.display();
        return 0;

}