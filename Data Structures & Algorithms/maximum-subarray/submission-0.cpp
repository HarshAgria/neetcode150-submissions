class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxsum=nums[0],currsum=0;
        for(int i:nums){
            currsum=max(i,currsum+i);
            maxsum=max(maxsum,currsum);
        }
        return maxsum;
    }
};
