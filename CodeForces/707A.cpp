#include<bits/stdc++.h>
using namespace std;
int main(){
        int n,m;
        cin>>n>>m;
        char A[n][m];
        bool hash = false;
        for(int i = 0 ; i<n ; i++){
                for(int j = 0 ; j<m ; j++){
                        cin>>A[i][j];
                        if(A[i][j] == 'C' || A[i][j] == 'M' || A[i][j] == 'Y'){
                                hash = true;
                                break;
                        }
                }
        }
        if(hash){
                cout<<"#Color";
        }
        else{
                cout<<"#Black&White";
        }
        return 0;
}