class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int totalSum=0;
        for(int num:nums){
            totalSum+=num;
        }
        if(totalSum<abs(target) || (totalSum+target)%2!=0){
            return 0;
        }
        int subsetTarget=(totalSum+target)/2;
        vector<long long>dp(subsetTarget+1,0);
        dp[0]=1;
        for(int num:nums){
            for(int s=subsetTarget;s>=num;--s){
                dp[s]+=dp[s-num];
            }
        }
        return static_cast<int>(dp[subsetTarget]);
        
    }
};
