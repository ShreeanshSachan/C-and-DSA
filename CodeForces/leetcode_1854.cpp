#include<bits/stdc++.h>
using namespace std;
int main(){
        int n,m;
        cin>>n>>m;
        vector<vector<int>> v(m , vector<int>(m));
        for(int i = 0 ; i<m ; i++){
                for(int j = 0 ; j<n ; j++){
                        cin>>v[i][j];
                }

        }

        int top = 0 ;
        int bottom = m-1;
        int left = 0;
        int right = n-1;
        
        while(left<=right and top<=bottom){

                for(int i = left ; i<=right ; i++){
                        cout<<v[top][i]<<" ";
                }
                top++;
                for(int i = top ; i<=bottom ; i++){
                        cout<<v[i][right]<<" ";
                }
                right--;
                if(left<right){
                        for(int i = right ; i>=left ; i--){
                                cout<<v[bottom][i]<<" ";
                        }
                        bottom--;
                }
                if(top<bottom){
                        for(int i = bottom ; i>=top ; i--){
                                cout<<v[i][left]<<" ";
                        }
                        left++;
                }
        }
}