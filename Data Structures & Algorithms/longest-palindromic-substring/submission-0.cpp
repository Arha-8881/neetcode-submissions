class Solution {
public:
    string longestPalindrome(string s) {
        int n=s.size();
        if(n<=1){
         return s;
        }
        int bestStart=0;
        int bestLen=1;
        auto expand=[&](int low,int high){
            while(low>=0 && high<n && s[low]==s[high]){
                --low;
                ++high;
            }
            int len=high-low-1;
            if(len>bestLen){
            bestLen=len;
            bestStart=low+1;

        }
        };
        for(int i=0;i<n;i++){
            expand(i,i);
            expand(i,i+1);
        }
        return s.substr(bestStart,bestLen);
    
       
    }
};
