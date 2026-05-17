#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> dp;

// Recursive Approach
int solve(vector<int> &wt, int n, int w) {
    if (n == 0 || w == 0) {
        return 0;
    }
    if (wt[n - 1] <= w) {
        return max(wt[n - 1] + solve(wt, n - 1, w - wt[n - 1]),
                   solve(wt, n - 1, w));
    } else {
        return solve(wt, n - 1, w);
    }
}

// Memoization + Recursion (Top-Down DP)
int MemoizedDP(vector<int> &wt, int n, int w) {
    if (n == 0 || w == 0) {
        return 0;
    }
    if (dp[n][w] != -1) {
        return dp[n][w];
    }
    if (wt[n - 1] <= w) {
        return dp[n][w] = max(wt[n - 1] + MemoizedDP(wt, n - 1, w - wt[n - 1]),
                              MemoizedDP(wt, n - 1, w));
    }
    return dp[n][w] = MemoizedDP(wt, n - 1, w);
}

// Iterative Bottom-Up DP
int BottomUpDP(vector<int> &wt, int n, int w) {
    for (int i = 0; i <= n; i++) {
        dp[i][0] = 0;
    }
    for (int j = 0; j <= w; j++) {
        dp[0][j] = 0;
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= w; j++) {
            if (wt[i - 1] <= j) {
                dp[i][j] = max(wt[i - 1] + dp[i - 1][j - wt[i - 1]],
                               dp[i - 1][j]);
            } else {
                dp[i][j] = dp[i - 1][j];
            }
        }
    }
    return dp[n][w];
}

int main() {
    int n, max_wt;
    cin >> n >> max_wt;

    dp.assign(n + 1, vector<int>(max_wt + 1, -1));
    vector<int> wt(n);
    for (int i = 0; i < n; i++) {
        cin >> wt[i];
    }

    // You can call any of the three approaches:
    // int res = solve(wt, n, max_wt);        // Recursive
    // int res = MemoizedDP(wt, n, max_wt);   // Memoization (Top-Down)
    int res = BottomUpDP(wt, n, max_wt);      // Iterative (Bottom-Up)

    cout << res << "\n";
    return 0;
}
