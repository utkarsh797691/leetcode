class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_map<int,int>mp;
        int y;
        for(int x : nums){
            mp[x]++;
        }
        for(auto x : mp){
            if(x.second >= 2){
                y = x.first;
            }
        }
        return y;
    }
};