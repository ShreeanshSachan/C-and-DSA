#include<bits/stdc++.h>
using namespace std;
void solve(){
        string s;
                    cin>>s;
                    string s1=s.substr(0,2);
                    int v=stoi(s1);
                    if(s=="00:00"){
                        cout<<"12:00 AM"<<endl;
                        return;
                    }
                    if(s=="12:00"){
                        cout<<"12:00 PM"<<endl;
                        return;
                    }
                    if(v>=12){ 
                        v-=12;
                        if(v<10){
                            if(v==0){
                                cout<<"12:"<<s.substr(3,2)<<" PM"<<endl;
                            }
                            else
                            cout<<0<<v<<":"<<s.substr(3,2)<<" PM"<<endl;
                        }
                        else{
                            cout<<v<<":"<<s.substr(3,2)<<" PM"<<endl;
                        }
                    }
                    else{
                        if(v<10){
                            if(v==0){
                                cout<<"12:"<<s.substr(3,2)<<" AM"<<endl;
                            }
                            else
                            cout<<0<<v<<":"<<s.substr(3,2)<<" AM"<<endl;
                        }
                        else{
                            cout<<v<<":"<<s.substr(3,2)<<" AM"<<endl;
                        }
                    }
}
int main(){
        int t;
        cin>>t;
        while(t--){
                 solve();
        }
}