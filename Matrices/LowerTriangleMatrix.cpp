#include<iostream>
using namespace std;
class LowerTriangleMatrix{
    private :
    int n;
    int *A;
    public :
    LowerTriangleMatrix(int n){
        this->n = n;
        A = new int[n*(n+1)/2];
    }
    void Set(int i , int j , int x);
    int Get(int i ,int j);
    void Display();
    ~LowerTriangleMatrix(){
        delete []A;
    }
};

void LowerTriangleMatrix :: Set(int i , int j ,int x){
    if(i >= j){
        A[(i*(i-1)/2)+j-1] = x;
    }
}

int LowerTriangleMatrix :: Get(int i , int j ){
    if(i >= j){
        return A[(i*(i-1)/2)+j-1];
    }
    else return 0;
}

void LowerTriangleMatrix :: Display(){
    for(int i = 1 ; i <= n ; i++){
        for(int j = 1 ; j <= n ; j++){
            if(i >= j){
                cout<<" "<<A[(i*(i-1)/2)+j-1];
            }
            else{
                cout<<" 0";
            }
        }
        cout<<endl;
    }
}

int main(){
    LowerTriangleMatrix A(5);
    A.Set(1,1,1);
    A.Set(2,1,2);
    A.Set(2,2,3);
    A.Set(3,1,4);
    A.Set(3,2,5);
    A.Set(3,3,6);
    A.Set(4,1,7);
    A.Set(4,2,8);
    A.Set(4,3,9);
    A.Set(4,4,10);
    A.Set(5,1,11);
    A.Set(5,2,12);
    A.Set(5,3,13);
    A.Set(5,4,14);
    A.Set(5,5,15);
    A.Display();
    return 0;
}