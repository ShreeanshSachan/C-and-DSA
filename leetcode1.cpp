#include<bits/stdc++.h>
using namespace std;
int main(){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i = 0 ; i<n ; i++)
                cin>>v[i];
        int j = 0;
        int max_sub = 0;
        for(int i = 0 ; i<n ; i++){
                j = i;
                int sum = 0;
                while(v[j] < v[j+1]){
                        sum += v[j];
                        j++;
                }
                max_sub = max(max_sub,sum);
                i = j;
        }
        cout<<max_sub<<endl;
}