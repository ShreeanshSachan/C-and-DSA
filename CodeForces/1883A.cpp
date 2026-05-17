#include<bits/stdc++.h>
using namespace std;
int main(){
        int tt;
        cin>>tt;
        while(tt--){
                string s;
                cin>>s;
                int sum = 0;   
                unordered_map<char,int> um = {{'0',10},{'1',1},{'2',2},{'3',3},{'4',4},{'5',5},{'6',6},{'7',7},{'8',8},{'9',9}};
                sum += abs(um[s[0]] - 1);
                for(int i = 1 ; i<4 ; i++){
                        int a = abs(um[s[i]] - um[s[i-1]]);
                        sum+=a;
                }
                cout<<sum+4<<endl;
        }
}