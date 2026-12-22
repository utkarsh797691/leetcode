class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int maxlen=0,l=0,r=0,zero=0;
        while(r<nums.size()){
            if(nums[r]==0) zero++;
            while(zero>1){
                if(nums[l]==0) zero--;
                l++;
            }
            if(zero<=1){
                int len = r-l+1;
                maxlen = max(maxlen,len);
            }
            r++;
        }
        return maxlen-1;
    }
};