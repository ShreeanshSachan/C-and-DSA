    /*#include<bits/stdc++.h> 
    using namespace std;
    typedef long long ll;
    int main(){
        ll t;
        cin>>t;
        while(t--){
            ll n;
            cin>>n;
            vector<int> v(n);
            for(int i = 0 ; i<n ; i++)
                cin>>v[i];
            ll m;
            cin>>m;
            vector<int> vp(m);
            for(int i = 0 ; i<m ; i++){
                ll x,y;
                cin>>x>>y;
                ll op1 = abs(v[x-1]-v[y-1]);
                ll op2 = 0;
                map<int,int> mp;
                mp[0] = 1;
                mp[n-1] = n-2;
                for(int i = 1 ; i<n-1 ; i++){
                    if(v[i]-v[i-1] > v[i+1] - v[i])
                        mp[i] = i+1;
                    else    
                        mp[i] = i-1;
                }
                if(x>y){
                    for(int i = x-1; i>y-1 ; i--){
                        if(mp[i] == i-1)
                            op2 +=1;
                        else
                            op2 += v[i] - v[i-1];
                    }
                }
                else{
                    for(int i = x-1; i<y-1 ; i++){
                        if(mp[i] == i+1)
                            op2 +=1;
                        else
                            op2 += v[i+1] - v[i];
                    }
                }
                cout<<min(op1,op2)<<endl;
            }
        }
    }*/
#include <bits/stdc++.h>
using namespace std;
 
int main(){
	int t{};
	cin >> t;
	while(t--) {
		int n{}, m{};
		cin >> n;
		long long a[n], b[n], c[n];
		for(int i{0}; i<n; i++)
		cin >> a[i];
		b[0]=c[n-1]=0;
		b[1]=c[n-2]=1;
		for(int i{2}; i<n; i++)
		b[i]=b[i-1]+(a[i-1]-a[i-2]>a[i]-a[i-1]?1:a[i]-a[i-1]);
		for(int i{n-3}; i>=0; i--)
		c[i]=c[i+1]+(a[i+2]-a[i+1]>a[i+1]-a[i]?1:a[i+1]-a[i]);
		cin >> m;
		while(m--){
			int i{}, j{};
			cin >> i >> j;
			cout << (i<j?b[j-1]-b[i-1]:c[j-1]-c[i-1]) << endl;
		}
	}
}