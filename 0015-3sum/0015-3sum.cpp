class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n=nums.size();
        set<vector<int>> s;
        vector<vector<int>> ans;
        
        for(int i=0;i<n;i++){
            unordered_map<int,int> mp;
            
             if(i > 0 && nums[i] == nums[i-1]) continue;
            for(int j=i+1;j<n;j++){
                mp[nums[j-1]]=j-1;
                int x=-(nums[i]+nums[j]);
                if(mp.find((x))!=mp.end() && mp[x]!=i && i!=j && mp[x]!=j){
                    vector<int> temp={nums[i],nums[j],x};
                    sort(temp.begin(),temp.end());
                    s.insert(temp);
                }
            }


        }
        cout<<s.size();
        for( auto it:s){
            
            ans.push_back(it);
        }

        return ans;
    }
};