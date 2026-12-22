class Solution {
public:
    int countSubstrings(string s) {
        int n=s.size();
        int count=0; 
        auto expand=[&](int low,int high){
            while(low>=0 && high<n && s[low]==s[high]){
                ++count;
                --low;
                ++high;
            }
        };
        for(int i=0;i<n;i++){
            expand(i,i);
            expand(i,i+1);
        }
        return count;
        
    }
};
