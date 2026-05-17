#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> dp;

//Recursive Approach
int Recursive(const vector<int> &v , int target , int n){
        if (n == 0) 
                return (target == 0) ? 1 : 0;
        if(v[n-1] <= target) return Recursive(v,target - v[n-1] , n-1) + Recursive(v , target , n-1);
        return Recursive(v , target , n-1); 
}

//Memoization + Recursion : Top-Down Approach
int TopDownDP(const vector<int>&v , int tar , int n){
        if(n == 0) 
                return (tar == 0) ? 1 : 0;
        if(dp[n][tar] != -1) return dp[n][tar]; 
        if(v[n-1] <= tar) return dp[n][tar] = TopDownDP(v , tar-v[n-1] , n-1) + TopDownDP(v , tar , n-1);
        else return dp[n][tar] = TopDownDP(v , tar , n-1);
}

//Bottom-Up DP Approach
int BotUpDP(const vector<int> &v , int tar , int n){
        for(int i = 0 ; i<=tar ; i++){
                dp[0][i] = 0;
        }
        for(int i = 0 ; i<=n ; i++){
                dp[i][0] = 1;
        }
        for(int i = 1 ; i<= n ; i++){
                for(int j = 1 ; j<=tar ; j++){
                        if(v[i-1] <= j){
                                dp[i][j] = dp[i-1][j-v[i-1]] + dp[i-1][j];
                        }
                        else{
                                dp[i][j] = dp[i-1][j];
                        }
                }
        }
        return dp[n][tar];
}
int main(){
        int n , target;
        cin>>n>>target;
        vector<int> v(n);
        for(int i = 0 ; i<n ; i++){
                cin>>v[i];
        }
        dp.assign(n+1 , vector<int>(target+1 , -1));
        //int res = Recursive(v , target , n);
        //int res = TopDownDP(v , target , n);
        int res = BotUpDP(v , target , n);
        cout<<res<<endl;
}