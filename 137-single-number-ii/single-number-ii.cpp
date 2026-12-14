class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int,int>mp;
        int y;
        for(int x : nums){
            mp[x]++;
        }
        for(auto x : mp){
            if(x.second == 1){
                y = x.first;
            }
        }
        return y;
    }
};