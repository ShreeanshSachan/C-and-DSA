#include<iostream>
using namespace std;
int main(){
    int A[10][10], B[10][10], C[10][10];
    int Arow , Acol, Brow, Bcol;
    int sum = 0;
    cout<<"Enter the no.of rows and columns in Matrix A : ";
    cin>>Arow>>Acol;
    cout<<"Enter the no.of rows and columns in Matrix B : ";
    cin>>Brow>>Bcol;
    cout<<"Enter the elements in matrix A : ";
    for(int i = 0 ; i<Arow ; i++){
        for(int j = 0 ; j<Acol ; j++){
            cin>>A[i][j];
        }
        cout<<endl;
    }
    cout<<"Enter the elements in matrix B : ";
    for(int i = 0 ; i<Brow ; i++){
        for(int j = 0 ; j<Bcol ; j++){
            cin>>B[i][j];
        }
        cout<<endl;
    }
    for(int i = 0 ; i<Arow ; i++){
        for(int j = 0 ; j<Bcol ; j++){
            for(int  k = 0 ; k<Brow ; k++){
                sum += A[i][k]*B[k][j];
            }
            C[i][j] = sum;
            sum = 0;
        }
    }
    cout<<"The product of the Matrices A and B is : ";
    for(int i =0; i<Arow ; i++){
        for(int j = 0 ; j<Bcol ; j++){
            cout<<C[i][j]<<"\t";
        }
        cout<<endl;
    }

}