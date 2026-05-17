#include<bits/stdc++.h>
using namespace std;
int main(){
    int x;
    cin >> x;
    while(x--){
        char c;
        int d;
        cin >> c >> d;
        for(int i=1;i<=8;i++){
            if(i==d){
                continue;
            }
            else{
                cout<<c<<i<<'\n';
            }
        }
        for(char t='a';t<='h';t++){
            if(t==c){
                continue;
            }
            else{
                cout<<t<<d<<'\n';
            }
        }
    }

    return 0;
}
