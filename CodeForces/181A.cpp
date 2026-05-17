#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    char c[n][m];
    for(int i = 0 ; i<n ; i++){
        for(int j = 0 ; j<m ; j++){
            cin>>c[i][j];
        }
    }
    int x = 0;
    int y = 0;
    for(int i = 0 ; i<n ; i++){
        for(int j = 0 ; j<m ; j++){
            if(c[i][j] == '*'){
                x^=i;
                y^=j;
            }
        }
    }
    cout<<x+1<<" "<<y+1;
}