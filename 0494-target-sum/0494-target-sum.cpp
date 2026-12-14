class Solution {
public:
    int f(vector<int>& nums,vector<vector<int>>& dp,int i, int target){
        if (target < -1000 || target > 1000) return 0;
     if(i<0) return target==0;
        
        if(dp[i][target+1000]!=-1) return dp[i][target+1000];

        int takep=f(nums,dp,i-1,target-nums[i]);
        int taken=f(nums,dp,i-1,target+nums[i]);
        

        return dp[i][target+1000]=takep+taken;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();

        vector<vector<int>> dp(n+1,vector<int>(2001,-1));
        if(abs(target) > 1000) return 0;
       return f(nums,dp,n-1,target);

        
    }
};