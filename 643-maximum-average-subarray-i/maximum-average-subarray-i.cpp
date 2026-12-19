class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int sum = 0;
        for(int i=0;i<k;i++){
            sum += nums[i];
        }
        double avg = (double)sum/k;
        double avgsum = sum;
        for(int i=k;i<nums.size();i++){
            avgsum += nums[i] - nums[i-k];
            avg = max(avg,(double)avgsum/k);
        }
        return avg;
    }
};