class Solution {
public:
    bool canJump(vector<int>& nums) {
        int start=0;
        for(int i=0;i<nums.size();i++){
            if(i>start) return 0;
            if(start>nums.size()) return 1;
            start=max(start,i+nums[i]);
        }
        return 1;
    }
};
