#include<bits/stdc++.h>
using namespace std;
int main(){
        int n,m;
        cin>>n>>m;
        bool Bulb[m] ={false};
        while(n--){
                int x = 0;
                cin>>x;
                for(int i = 0 ; i<x ; i++){
                        int a = 0;
                        cin>>a;
                        Bulb[a-1] = true;
                }
        }
        bool Allon = true;
        for(int i = 0 ; i<m ;i++){
                if(!Bulb[i]){
                        Allon = false;
                        break;
                }
        }
        if(Allon){
                cout<<"YES"<<endl;
        }
        else{
                cout<<"NO"<<endl;
        }
        return 0;
}