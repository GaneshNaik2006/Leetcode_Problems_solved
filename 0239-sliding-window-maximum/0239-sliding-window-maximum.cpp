class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n=nums.size();
        map<int,int> mp;
        vector<int> ans;
        int maxi=INT_MIN;
        for(int i=0;i<k;i++){
           maxi=max(maxi,nums[i]);
           mp[nums[i]]++; 
        }


        ans.push_back(maxi);

        int l=1,r=k;
       
        if(mp[nums[0]]==1) mp.erase(nums[0]);
        else mp[nums[0]]--;
        while(r<n){

            while(r-l+1>k){
                if(mp[nums[l]]==1) mp.erase(nums[l]);
                else mp[nums[l]]--;
                 
                l++;
            }
            mp[nums[r]]++;
            ans.push_back(mp.rbegin()->first);
            r++;
        }
        return ans;
    }
};