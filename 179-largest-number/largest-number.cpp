class Solution {
public:
    string largestNumber(vector<int>& nums) {
        vector<string> ans;
        string res = "";

        // Convert integers into strings
        for (int i = 0; i < nums.size(); i++) {
            ans.push_back(to_string(nums[i]));
        }

        // Custom sorting
        sort(ans.begin(), ans.end(), [](string a, string b) {
            return a + b > b + a;
        });

        // Handle all zero elements
        if (ans[0] == "0") return "0";

        // Concatenate strings
        for (int i = 0; i < ans.size(); i++) {
            res = res + ans[i];
        }

        return res;
    }
};