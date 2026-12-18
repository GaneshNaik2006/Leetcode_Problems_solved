class Solution 
{
    public:
        long long f(int i,vector<int>&pref,vector<int>&prefc,vector<long long>&dp,int k)
        {
            int n=pref.size()-1;
            if(i>=n) return 0;
            if(dp[i]!=-1) return dp[i];
            long long mini=LLONG_MAX;
            for(int j=i;j<n;j++)
            {
                long long prepaid=1LL*k*(prefc[n]-prefc[j+1]);
                long long cur=1LL*(pref[j+1])*(prefc[j+1]-prefc[i]);
                mini=min(mini,cur+f(j+1,pref,prefc,dp,k)+prepaid);
            }
            return dp[i]=mini;
        }
        long long minimumCost(vector<int>& nums, vector<int>& cost, int k) 
        {
            long long ans=0;
            int n=nums.size();
            vector<long long>dp(n,-1);
            vector<int>pref(n+1,0),prefc(n+1,0);
            for(int i=1;i<=n;i++)
            {
                pref[i]=pref[i-1]+nums[i-1];
                prefc[i]=prefc[i-1]+cost[i-1];
            }
            return 1LL*k*prefc[n]+f(0,pref,prefc,dp,k);
        }
};