#include<iostream>
using namespace std;

int main() {
    int Array[3][3] = {{1,1,1},{1,0,1},{1,1,1}};
    bool zero = false; 
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            if(Array[i][j] == 0){
                zero = true;
                for(int k = 0; k < 3; k++){
                    Array[i][k] = 0;
                    Array[k][j] = 0;
                }
                break; 
            }
        }
        if (zero) {
           break;
        }
    }
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            cout << Array[i][j]<<" ";
        }
        cout << endl;
    }
    return 0;
}
