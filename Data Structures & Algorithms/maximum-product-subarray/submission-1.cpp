class Solution {
public:
    int maxProduct(vector<int>& nums) {
        long long maxProd=nums[0];
        long long minProd=nums[0];
        long long ans=nums[0];
        for(size_t i=1;i<nums.size();i++){
            long long x=nums[i];
            if(x<0){
                swap(maxProd,minProd);
            }
                maxProd=max(x,maxProd*x);
                minProd=min(x,minProd*x);
                ans=max(ans,maxProd);
            
        }
        return ans;
        
    }
};
