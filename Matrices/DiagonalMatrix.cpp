#include<iostream>
using namespace std;
class DiagonalMatrix{
    private :
    int *A;
    int n;
    public :
    DiagonalMatrix(int n){
        this->n = n;
        A = new int[n];
    }
    void Diagonal_Set(int i , int j , int x);
    int Diagonal_Get(int i , int j);
    void Diagonal_Display();
    ~DiagonalMatrix(){
        delete []A;
    }
};

void DiagonalMatrix ::Diagonal_Set(int i , int j , int x){
    if(i == j){
        A[i-1] = x;
    }
}
int DiagonalMatrix :: Diagonal_Get(int i ,int j){
    if(i == j){
        return A[i-1];
    }
    else{
        return 0;
    }
}
void DiagonalMatrix :: Diagonal_Display(){
    for(int i = 1 ; i <= n ; i++){
        for(int j = 1 ; j <= n ; j++){
            if( i == j){
                cout<<" "<<A[i-1];
            }
            else{
                cout<<" 0";
            }
        }
        cout<<endl;
    }
}

int main(){
    DiagonalMatrix Diagonal(5);
    Diagonal.Diagonal_Set(1,1,1);
    Diagonal.Diagonal_Set(2,2,2);
    Diagonal.Diagonal_Set(3,3,3);
    Diagonal.Diagonal_Set(4,4,4);
    Diagonal.Diagonal_Set(5,5,5);
    Diagonal.Diagonal_Display();
    return 0;
}