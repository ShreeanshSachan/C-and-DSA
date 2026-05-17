#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> dp;

//Recursive Approach
bool recursion(const vector<int>& arr , int sum , int n){
    if(sum == 0) return true;    
    if(n == 0) return false;     

    if(arr[n-1] <= sum){
        return recursion(arr, sum - arr[n-1], n-1) || recursion(arr, sum, n-1);
    }
    return recursion(arr, sum, n-1);
}

//Memoization + Recursion : Bottom-Up DP
bool BotUpDP(const vector<int> &arr , int sum , int n){
        if(sum == 0) return true;
        if(n == 0) return false;

        if(dp[n][sum] != -1) return dp[n][sum];

        if(arr[n-1] <= sum){
                return dp[n][sum] = BotUpDP(arr,sum-arr[n-1] , n-1) || BotUpDP(arr,sum,n-1);
        }
        return dp[n][sum] = BotUpDP(arr,sum,n-1);
}

//Top-Down DP
bool TopDownDP(const vector<int>&arr , int sum , int n){
        for(int i = 0 ; i<n+1 ; i++){
                dp[i][0] = true;
        }
        for(int i = 0 ; i<sum+1 ; i++){
                dp[0][i] = false;
        }
        for(int i = 1 ; i<n+1 ; i++){
                for(int j = 1 ; j<sum+1 ; j++){
                        if(arr[i-1] <= j){
                                dp[i][j] = dp[i-1][j-arr[i-1]] || dp[i-1][j];
                        }
                        else{
                                dp[i][j] = dp[i-1][j];
                        }
                }
        }
        return dp[n][sum];
}

int main(){
    int n , sum;
    cin >> n >> sum;
    vector<int> arr(n);
    dp.assign(n+1 , vector<int>(sum+1 , false));
    for(int i = 0 ; i<n ; i++){
        cin >> arr[i];
    }
    //bool res = recursion(arr , sum , n);
    //bool res = BotUpDP(arr , sum , n);
    bool res = TopDownDP(arr, sum , n);
    cout << (res ? "Yes" : "No") << "\n";
}
