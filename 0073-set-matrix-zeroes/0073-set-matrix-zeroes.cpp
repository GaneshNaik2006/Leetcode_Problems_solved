class Solution {
public:
    void setZeroes(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();

        vector<pair<int,int>> ans;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(mat[i][j]==0) ans.push_back({i,j});
            }
        }

       int k=ans.size();
       
        for(int i=0;i<k;i++){
            for(int j=0;j<m;j++){
                int x=ans[i].first;
                
                mat[x][j]=0;
                
            }
        }

        for(int i=0;i<k;i++){
            for(int j=0;j<n;j++){
                int y=ans[i].second;
                mat[j][y]=0;
            }
        }
    }
};