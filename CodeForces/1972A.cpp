#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n;
                cin>>n;
                vector<int> a(n),b(n);
                for(int i = 0 ; i<n ; i++) cin>>a[i];
                for(int i = 0 ; i<n ; i++) cin>>b[i];
                int count = 0;
                int i = 0 , j = 0;
                while(i != n and j != n){
                        if(b[j]<a[i]){
                                count++;
                                        j++;
                        }
                        else{
                                j++;
                                i++;
                        }
                }
                cout<<count<<endl;
        }
}