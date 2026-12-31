class Solution {
public:
    int findCenter(vector<vector<int>>& nums) {
      
        int n=nums.size();
        vector<int> ans(n+2,0);
        for(int i=0;i<n;i++){
            ans[nums[i][0]]++;
            ans[nums[i][1]]++;
        }

        for(int i=0;i<n+2;i++){
            if(ans[i]==n) return i;
        }
        return -1;
    }
};