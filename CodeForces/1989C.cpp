#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n;
                cin>>n;
                vector<int>a(n);
                vector<int>b(n);
                for(int i = 0 ; i<n ; i++){
                        cin>>a[i];
                }
                for(int i = 0 ; i<n ; i++){
                        cin>>b[i];
                }
                int Mov1 = 0;
                int Mov2 = 0;
                int c1 = 0;
                int c_1 = 0;
                for(int i = 0 ; i<n ; i++){
                        if(a[i] > b[i]) Mov1 += a[i];
                        else if(a[i]<b[i]) Mov2 += b[i];
                        else{
                                if(a[i] == 0) continue;
                                else if(a[i] == 1) c1++;
                                else c_1++;

                        }
                }
                while(c1--){
                        if(Mov1 > Mov2) Mov2++;
                        else Mov1++;
                }
                while(c_1--){
                        if(Mov1 > Mov2) Mov1--;
                        else Mov2--;
                }
                int ans = min(Mov1,Mov2);
                cout<<ans<<endl;
        }
}