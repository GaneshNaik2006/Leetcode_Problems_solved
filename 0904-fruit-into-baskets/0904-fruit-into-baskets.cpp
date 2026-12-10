class Solution {
public:
    int totalFruit(vector<int>& nums) {
        unordered_map<int,int> mp;

        int l=0,r=0;
        int maxilen=0;
        int n=nums.size();

        while(r<n){
            mp[nums[r]]++;
            while(mp.size()>2){
                
                mp[nums[l]]--;
                if(mp[nums[l]]==0) mp.erase(nums[l]);
                l++;
            }

            maxilen=max(maxilen,r-l+1);
            r++;
        }

        return maxilen;

    }
};