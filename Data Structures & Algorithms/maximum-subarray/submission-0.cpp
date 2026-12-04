class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        long long currSum = nums[0];
        long long ans = nums[0];

        for (size_t i = 1; i < nums.size(); i++) {
            long long x = nums[i];
            currSum = max(x, currSum + x);
            ans = max(ans, currSum);
        }

        return static_cast<int>(ans);
    }
};