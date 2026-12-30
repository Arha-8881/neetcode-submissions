class Solution {
    int ROWS,COLS;
    vector<vector<int>>dp;
    int dfs(vector<vector<int>>&mat,int r,int c,int prevVal){
        if(r<0 || c<0 || r==ROWS || c==COLS|| mat[r][c]<=prevVal){
            return 0;
        }
        if(dp[r][c]!=-1){
            return dp[r][c];
        }
        int ans=1;
        ans=max(ans,1+dfs(mat,r+1,c,mat[r][c]));
        ans=max(ans,1+dfs(mat,r-1,c,mat[r][c]));
        ans=max(ans,1+dfs(mat,r,c+1,mat[r][c]));
        ans=max(ans,1+dfs(mat,r,c-1,mat[r][c]));
        return dp[r][c]=ans;

    }

public:
    int longestIncreasingPath(vector<vector<int>>& mat) {
        
         ROWS=mat.size();
         COLS=mat[0].size();
        dp.assign(ROWS,vector<int>(COLS,-1));
        int res=0;
        for(int r=0;r<ROWS;r++){
            for(int c=0;c<COLS;c++){
                res=max(res,dfs(mat,r,c,-1));
            }
        }
        return res;
        
    }
};
