#include<bits/stdc++.h>
using namespace std;
int main(){
        int k;
        cin>>k;
        vector<int> v;
        for(int i = 0 ; i<k ; i++){
                int a;
                cin>>a;
                v.push_back(a);
        }
        sort(v.begin() , v.end());
        int a = v[k-3];
        int b = v[k-2];
        int c = v[k-1];
        bool yes = false;       
        for(int i = 0 ; i<k ; i++){
                for(int j = i+1 ; j<k ; j++){
                        if(a+b>c && b+c>a && c+a>b){
                                yes = true ; 
                                break;
                        }
                }
        }
        if(yes){
               cout<<"YES"; 
        }
        else{
                cout<<"NO";  
        }
        
}