#include<iostream>
using namespace std;
int main(){
    string s;
    cin>>s;
    int n = s.length();
    int count = 0;
    for(int i = 0; i<n ; i++){
        for(int j = i+1 ; j< n ; j++){
            for(int k = j+1 ; k<n ; k++){
                if(s[i] == 'Q' && s[j] == 'A' && s[k] == 'Q' && i<j && j<k ){
                    count++;
                }
            }
        }
    }
    cout<<count;
}