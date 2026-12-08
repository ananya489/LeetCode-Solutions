class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long total_sum=0;
        for(int i=0;i<n;i++){
            total_sum+=nums[i];
        }
        long long prefixsum=0;
        long long min_diff=INT_MAX;
        long long bestindex=0;
        for(int i=0;i<n;i++){
            prefixsum+=nums[i];
            long long leftavg=prefixsum/(i+1);
            long long rightavg=0;
            if(i<n-1){
                long long rightsum=total_sum-prefixsum;
                rightavg=rightsum/(n-i-1);
            }
            long long diff=abs(leftavg-rightavg);
            if(diff<min_diff){
                min_diff=diff;
                bestindex=i;
            }
        }
        return bestindex;
    }
};