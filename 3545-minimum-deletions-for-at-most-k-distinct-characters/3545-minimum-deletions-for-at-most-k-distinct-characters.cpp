class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();

        unordered_map<char,int> mp;

        for(int i=0;i<n;i++){
            mp[s[i]]++;
        }

        if(mp.size()<=k) return 0;

        vector<int> st;

        for(auto it:mp){
            st.push_back(it.second);
        } 

        sort(st.begin(),st.end());

        int m=st.size();
        int ans=0;
        for(int i=0;i<m-k;i++){
            ans+=st[i];
        }

        return ans;
    }
};