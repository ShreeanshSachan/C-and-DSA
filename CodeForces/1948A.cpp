#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        string samp = "";
        int counter = 0;

        for (int i = 0; i < 200; ++i) {
                if (counter < 2) {
                        samp += 'A';
                } else if (counter < 4) {
                        samp += 'B';
                }
                counter = (counter + 1) % 4;
        }
        while(t--){
                int n;
                cin>>n;
                if(n%2 == 1 ){
                        cout<<"NO"<<endl;
                }
                else{
                        cout<<"YES"<<endl;
                        for(int i = 0 ; i<=n ; i++){
                                cout<<samp[i];
                        }
                        cout<<endl;
                }
        }
}