#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> dp;

//Recursive Approach
int solve(const vector<vector<int>> &v, int m, int n) {
    if(m < 0 || n < 0) return 0;
    if(m == 0 && n == 0) return v[0][0];
    return v[m][n] + max(solve(v, m-1, n), solve(v, m, n-1));
}

//Memoization + Recursion : Bottom-Up DP Approach
int BotUpDP(const vector<vector<int>> &v , int m , int n){
    if(m < 0 || n < 0) return 0;
    if(m == 0 && n == 0) return v[0][0];
    if(dp[m][n] != -1) return dp[m][n];

    return dp[m][n] = v[m][n] + max(BotUpDP(v,m-1,n) , BotUpDP(v,m,n-1));
}

//Top-Down Approach
int TopDownDP(const vector<vector<int>> &v , int m , int n){
    dp[0][0] = v[0][0];
    for(int i = 1 ; i<n ; i++){
        dp[0][i] = dp[0][i-1]+v[0][i];
    }
    for(int i = 1 ; i<m ; i++){
        dp[i][0] = dp[i-1][0] + v[i][0];
    }

    for (int i = 1; i < n; i++) {
        for (int j = 1; j < m; j++) {
            dp[i][j] = v[i][j] + max(dp[i-1][j], dp[i][j-1]);
        }
    }

    return dp[n-1][m-1];
}
int main(){
    int m,n,w;
    cin >> m >> n >> w;
    vector<vector<int>> garden(m, vector<int>(n, 0));
    for(int i = 0 ; i < w ; i++){     
        int x,y;
        cin >> x >> y;
        garden[x-1][y-1] = 1;  
    }
    dp.assign(m+1 , vector<int> (n+1 , -1));
    //int res = solve(garden, m-1, n-1);
    int res = BotUpDP(garden , m-1 , n-1);
    cout << res << endl;
}
