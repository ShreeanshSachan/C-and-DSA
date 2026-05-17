/*#include<bits/stdc++.h> 
using namespace std;
typedef long long ll;
int main(){
        ll t;
        cin>>t;
        while(t--){
                ll x,n;
                cin>>x>>n;
                ll ans = 0;
                if(x%n == 0){
                        cout<<x/n<<endl;
                }
                else{
                        for(ll i = 1 ; i<=x/2 ; i++){
                                if(x%i == 0){
                                        if(x>=n*i){
                                                ans = max(ans , i);
                                        } 
                                }
                        }
                cout<<ans<<endl;
                }
        }
}*/
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int tc;
    cin >> tc;
    while(tc--)
    {
        int x,n;
        cin >> x >> n;
        int ans = 1;
        for(int i=1;i*i<=x;i++)
        {
            if(x%i==0)
            {
                if(n<=x/i)
                    ans=max(ans,i);
                if(n<=i)
                    ans=max(ans,x/i);
            }
        }
        cout << ans << '\n';
    }
}