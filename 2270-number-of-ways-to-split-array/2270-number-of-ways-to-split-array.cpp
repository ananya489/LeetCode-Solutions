class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        int n=nums.size();
        long long total_sum=0;
        for(int i=0;i<n;i++){
            total_sum+=nums[i];
        }
        long long prefixsum=0;
        long long validsplits=0;
        for(int i=0;i<n-1;i++){
            prefixsum+=nums[i];
            long long rightsum=total_sum-prefixsum;
            if(prefixsum>=rightsum){
                validsplits++;
            }
        }
        return validsplits;
    }
};