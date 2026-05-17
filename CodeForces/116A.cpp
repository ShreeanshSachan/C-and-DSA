#include<bits/stdc++.h>
using namespace std;
int main(){
        int n;
        cin>>n;
        pair<int,int> A[n];
        for(int i = 0 ; i<n ; i++){
                cin>>A[i].first>>A[i].second;
        }
        
        int max = 0;
        for(int i = 0 ; i<n-1 ; i++){
                static int a = 0;
                a = a + A[i].second - A[i].first;
                if(a > max){
                        max = a;
                }
        }
        cout<<max;
}