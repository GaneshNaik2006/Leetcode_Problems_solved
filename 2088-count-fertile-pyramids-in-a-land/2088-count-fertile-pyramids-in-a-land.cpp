class Solution {
public:

   

    int countPyramids(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();

        vector<vector<int>> dp1(n+1,vector<int>(m+1,0));
        vector<vector<int>> dp2(n+1,vector<int>(m+1,0));
        int ans1=0,ans2=0;

        for(int j=0;j<m;j++) {
            if(grid[n-1][j]==1)
            dp1[n-1][j]=1;

        }

        for(int i=n-2;i>=0;i--){
            for(int j=0;j<m;j++){
               if(grid[i][j]==1){
                dp1[i][j]=1;
                if( j-1>=0 && j+1<m){
                   dp1[i][j]=1+min({dp1[i+1][j-1],dp1[i+1][j],dp1[i+1][j+1]});
                }
               }
                
                
            }
        }


         for(int j=0;j<m;j++) {
            if(grid[0][j]==1)
            dp2[0][j]=1;

        }

        for(int i=1;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    dp2[i][j]=1;
                    if( j+1<m && j-1>=0){
                   
                    dp2[i][j]=1+min({dp2[i-1][j+1],dp2[i-1][j-1],dp2[i-1][j]});
                
                
            }
                }
                
        }
        }
        
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(dp1[i][j]!=0){
                    ans1=ans1+dp1[i][j]-1;
                }
                if(dp2[i][j]!=0){
                    ans2=ans2+dp2[i][j]-1;
                }
            }
        }

        return max(ans1+ans2,0);
    }
    
};