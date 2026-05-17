#include<iostream>
using namespace std;
class Elements{
    public :
    int i; 
    int j;
    int x;
};
class Sparse{
    private :
    int m;
    int n;
    int num;
    Elements *p;
    public :
    Sparse(int m,int n,int num){
        this->m = m;
        this->n = n;
        this->num = num;
        p = new Elements[this->num];
    }
    ~Sparse(){
        delete []p;
    }
    void CreateMatrix(){
        cout<<"Enter non-zero Elements : "<<endl;
        for(int i = 0; i <num ; i++){
            cin>>p[i].i>>p[i].j>>p[i].x;
        }
    }
    void DisplayMatrix(){
        int k = 0;
        cout<<"The Matrix is : "<<endl;
        for(int i = 0; i < m ; i++){
            for(int j = 0 ; j < n ; j++){
                if(p[k].i == i && p[k].j == j){
                    cout<<p[k++].x<<" ";
                }
                else{
                    cout<<"0 ";
                }
            }
            cout<<endl;
        }
    }
};
int main(){
    Sparse S(5,4,5);
    S.CreateMatrix();
    S.DisplayMatrix();
    return 0;
}