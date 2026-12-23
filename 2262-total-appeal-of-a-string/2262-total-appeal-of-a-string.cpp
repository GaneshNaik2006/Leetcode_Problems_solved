class Solution 
{
    public:
        long long appealSum(string s) 
        {
            int n=s.size();
            long long ans=0;
            for(char ch='a';ch<='z';ch++)
            {
                vector<int>temp;
                for(int i=0;i<n;i++)
                {
                    if(s[i]==ch) temp.push_back(i);
                }
                long long cur=1LL*n*(n+1)/2;
                if(!temp.empty()) cur-=(1LL*temp.front()*(temp.front()+1))/2;
                else cur-=1LL*n*(n+1)/2;
                for(int i=1;i<temp.size();i++)
                {
                    long long gap=temp[i]-temp[i-1]-1;
                    cur-=(1LL*gap*(gap+1))/2;
                }
                if(!temp.empty())
                {
                    long long gap=n-temp.back()-1;
                    cur-=(1LL*gap*(gap+1))/2;
                }
                ans+=cur;
            }
            return ans;
        }
};