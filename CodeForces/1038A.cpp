/*#include<iostream>
#include<string.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    int A[k] = {0};
    string s;
    cin>>s;
    string all = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    for(int i = 0; i<n ; i++){
        for(int j = 0; j<k ;j++){
            if(s[i] == all[j]){
                A[j]++;
            }
        }
    }
    int a = A[0];
    for(int i = 0; i<k ; i++){
        if(a>A[i]){
            a = A[i];
        }
    }
    cout<<k*a;
}*/
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    int count[k] = {0};
    for(int i = 0 ; i<n ; i++){
        count[s[i] - 'A']++;
    }
    int val = count[0];
    for(int i = 0 ;i<k ; i++){
        if(val>count[i]){
            val = count[i];
        }
    }
    cout<<val*k;
}