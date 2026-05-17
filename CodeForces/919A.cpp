#include<bits/stdc++.h>
using namespace std;
int main(){
        int n,m;
        cin>>n>>m;
        pair<int,int> pr[n];
        for(int i = 0 ; i< n ; i++){
                cin>>pr[i].first>>pr[i].second;
        }
        long double A[n];
        for(int i = 0 ; i<n ; i++){
                A[i] = static_cast<long double> (pr[i].first)/pr[i].second ;
        }
        sort(A,A+n);
        long double prize = A[0]*m;
        cout << fixed << setprecision(10) << prize << endl;
}