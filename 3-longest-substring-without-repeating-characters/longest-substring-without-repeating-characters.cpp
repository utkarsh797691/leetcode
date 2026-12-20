class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>mp;
        int l=0,r=0;
        int maxLen = 0;
        while(r<s.size()){
            if(mp.count(s[r])){
                if(mp[s[r]]>=l){
                    l = mp[s[r]]+1;
                }
            }
            mp[s[r]] = r;
            maxLen = max(maxLen,r-l+1);
            r++;
        }
        return maxLen;
    }
};