class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n=nums.size();

        int st=0,end=n-1;

        while(st<=end){
            int mid=st+(end-st)/2;

            if(mid+1<n && mid-1 >=0 && nums[mid]>nums[mid+1] && nums[mid]>nums[mid-1]) return mid;
            if(mid+1<n && nums[mid+1]>nums[mid]) st=mid+1;
            else end=mid-1;
        }


        return st;
    }
};