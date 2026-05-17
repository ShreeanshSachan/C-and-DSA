#include <bits/stdc++.h>
using namespace std;

int main(){
    int a,b,c,d,e,f;
    cin>>a>>b>>c>>d>>e>>f;
    int p=0;
    if (e>f){
        int v=min(a,d);
        a-=v;
        d-=v;
        p+=(v*e);
        v=min(b,c);
        v=min(v,d);
        p+=(v*f);
    }
    if(f==e){
        int v1=min(b,c);
        v1=min(v1,d);
        int v2=min(a,d);
        if (v1>v2){
            p+=(v1*f);
            d-=v1;
            v2=min(a,d);
            p+=(v2*e);
        }
        else if (v1==v2){
            p+=(d*e);
        }
        else{
            p+=(v2*e);
            d-=v2;
            v1=min(b,c);
            v1=min(v1,d);
            p+=(v1*f);
        }
    }
    if(e<f){
        int v=min(b,c);
        v=min(v,d);
        b-=v;
        c-=v;
        d-=v;
        p+=(v*f);
        v=min(a,d);
        p+=(v*e);
    }
    cout<<p;
}