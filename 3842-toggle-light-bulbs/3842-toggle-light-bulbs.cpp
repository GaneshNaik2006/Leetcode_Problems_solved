class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulb) {
       vector<int> st(101,0);

       int n=bulb.size();
       for(int i=0;i<n;i++){
        st[bulb[i]]=!st[bulb[i]];
       } 
       vector<int> ans;
       for(int i=0;i<101;i++){
        if(st[i]) ans.push_back(i);
       }

       return ans;
    }
};