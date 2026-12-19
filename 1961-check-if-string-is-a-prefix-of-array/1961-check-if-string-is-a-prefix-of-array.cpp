class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        int m=s.length();

        string ans="";
        for(int i=0;i<n;i++){
            ans=ans+words[i];
            if(s==ans) return true;
            if(ans.length()>m) return false;
        }

        return false;
    }
};