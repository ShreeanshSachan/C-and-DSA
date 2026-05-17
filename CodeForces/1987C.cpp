#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
	int t;
	cin >> t;
	while(t--){
		int n;
		cin >> n;
		vector<ll> h(n);
		for(int i = 0; i < n; i++){
			cin >> h[i];
		}
		vector<ll> wait(n, 0);
		vector<ll> ans(n);
		ans[n-1] = h[n-1];
		for(int i = n-2; i >= 0; i--){
			if(h[i] <= h[i+1]){
				wait[i] = h[i+1] - h[i] + wait[i+1] + 1;
			}
			ans[i] = h[i] + wait[i];
                        ans[i] = max(ans[i] , ans[i+1]+1);
		}
		sort(ans.begin(), ans.end());
		cout << ans[n-1] << endl;
	}
	return 0;
}
