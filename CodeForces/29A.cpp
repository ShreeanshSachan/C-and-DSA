#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;    
    pair<int, int> p[n];    
    for(int i = 0; i < n; i++){
        cin >> p[i].first >> p[i].second;
    }    
    bool spit = false;    
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if(i != j) {
                if(p[i].first + p[i].second == p[j].first && p[j].first + p[j].second == p[i].first){
                    spit = true;
                    break;
                }
            }
        }
        if(spit){
            break;
        }
    }    
    if(spit){
        cout << "YES";
    } else{
        cout << "NO";
    }    
    return 0;
}
