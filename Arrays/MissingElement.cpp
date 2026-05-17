#include<iostream>
using namespace std;
class MissingElement{
    private :
        int *A;
        int size;
        int length;
    public :
        MissingElement(){
            size = 10;
            A = new int[size];
            length = 0;
        }
        MissingElement(int sz){
            size = sz;
            length = 0;
            A = new int[size];
        }
        ~MissingElement(){
            delete []A;
        }
        void InputArray(){
            cout<<"Enter the length of the Array "<<endl;
            cin>>length;
            cout<<"Enter "<<length<<" elements"<<endl;
            for(int i = 0 ; i<length ; i++){
                cin>>A[i];
            } 
        }
        void FindMissingElements(){
            int count = 0;
            for(int i = 0 ; i<length-1 ; i++){
                
                if(A[i+1] != A[i]+1){
                    count++;
                    int x = A[i+1]-A[i];
                    for(int j = 1 ; j<x ; j++){
                        cout<<A[i]+j<<" ";
                    }
                }   
            }
            if(count ==0){
                cout<<"NO MISSING ELEMENT WAS FOUND ";
                }
        }
        void DisplayArray(){
            for(int i = 0 ; i<length ; i++){
                cout<<A[i]<<" ";
            }
        }
};
int main(){
    MissingElement Array;
    Array.InputArray();
    Array.DisplayArray();
    cout<<endl;
    Array.FindMissingElements();
}