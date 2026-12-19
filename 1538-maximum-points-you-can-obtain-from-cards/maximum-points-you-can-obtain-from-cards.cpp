class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int lsum = 0,rsum = 0;
        for(int i=0;i<k;i++){
            lsum += cardPoints[i];
        }
        int i = k-1,j = cardPoints.size()-1;
        int sum=lsum;
        while(i>=0){
            lsum = lsum - cardPoints[i];
            i--;
            rsum = rsum + cardPoints[j];
            j--;
            sum = max(sum,lsum+rsum);
        }
        return sum;
    }
};