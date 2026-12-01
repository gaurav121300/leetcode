class Solution {
public:
    int solve(vector<int> &dp,int n){
        if(n < 0) return 0;
        if(n == 0) return 1;

        if(dp[n] != -1) return dp[n];

        int ways = 0;

        ways += solve(dp,n-1) + solve(dp,n-2);

        return dp[n] = ways;
    }
    int climbStairs(int n) {

        vector<int>dp(n + 1, -1);

        return solve(dp,n);
        
    }
};