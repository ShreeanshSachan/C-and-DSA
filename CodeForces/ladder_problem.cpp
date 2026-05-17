#include <bits/stdc++.h>
using namespace std;

//Reccursive Approach - O(k^n)
int laddder_reccur(int n , int k){
    if(n == 0) return 1;
    if(n<0) return 0;
    int ans = 0;
    for(int i = 1 ; i<=k ; i++){
        ans += ladder_reccur(n-i,k);
    }
    return ans;
}

//Top Down Approach - O(k*n)
int ladder_top_down(int n, int k, int dp[]) {
    if (n == 0) return 1;
    if (n < 0) return 0;
    if (dp[n] != -1) return dp[n];

    int ans = 0;
    for (int i = 1; i <= k; i++) {
        ans += ladder_top_down(n - i, k, dp);
    }
    return dp[n] = ans;
}

//Bottom-Up Approach - O(n*k)
int ladder_bottom_up(int n, int k) {
    vector<int> dp(n+1 , 0);
    dp[0] = 1;
    for(int i = 0 ; i<=n ; i++){
        for(int j = 1 ; j<=k ; j++){
            if(i-j >= 0){
                dp[i] += dp[i-j];
            }
        }
    }
    return dp[n];
}

//Bottom-Up Optimized Approach - O(n)
int ladder_optimised(int n , int k ){
    vector<int> dp(n+1 , 0);
    dp[0] = 1;
    dp[1] = 1; 
    for(int i = 2 ; i<=k ; i++){
        dp[i] = 2*dp[i-1];
    }
    for(int i = k+1 ; i<=n ; i++){
        dp[i] = 2*dp[i-1] - dp[i-k-1];
    }
}
int main() {
    int n, k;
    cin >> n >> k;
    int dp[n + 1];
    fill(dp, dp + n + 1, -1); 
    cout << ladder(n, k, dp) << endl;
}
