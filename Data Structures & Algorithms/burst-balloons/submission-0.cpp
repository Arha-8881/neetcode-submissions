class Solution {
public:
    int maxCoins(vector<int>& nums) {
        int n=nums.size();
        vector<int>arr(n+2,1);
        for(int i=0;i<n;i++){
            arr[i+1]=nums[i];
        }
        vector<vector<int>>dp(n+2,vector<int>(n+2,0));
        for(int len=2;len<=n+1;len++){
            for(int left=0;left+len<n+2;left++){
                int right=left+len;
                int best=0;
                for(int k=left+1;k<right;k++){
                    int coins=arr[left]*arr[k]*arr[right]+dp[left][k]+dp[k][right];
                    if(coins>best){
                        best=coins;
                    }
                }
                dp[left][right]=best;
            }
        }
        return dp[0][n+1];
        
    }
};
