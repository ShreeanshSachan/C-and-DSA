#include<iostream>
using namespace std;
int main(){
    int t; 
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int A[n];
        for(int i = 0; i<n ; i++){
            cin>>A[i];
        }
        if(n == 1){
            if(A[0]%2 == 0){
                cout<<"1"<<endl;
                cout<<"1"<<endl;
            }
            else{
                cout<<"-1"<<endl;
            }
        }
        if(n > 1){
            for(int i = 0; i<n ; i++){
                if(A[i]%2 == 0){
                    cout<<"1"<<endl;
                    cout<<i+1<<endl;
                    break;
                }
                else{
                    for(int j = i+1 ; j<n ; j++){
                        if(A[j]%2 == 1){
                            cout<<"2"<<endl;
                            cout<<i+1<<" "<<j+1<<endl;
                        }
                        break;
                    }
                }
            }
        }
    }
    return 0;
}