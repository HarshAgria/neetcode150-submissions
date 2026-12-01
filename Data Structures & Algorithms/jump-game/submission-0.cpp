class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n=nums.size();
        int start=0,jump=0;
        while(start<n){
            if(start>jump) return 0;
            jump=max(jump,start+nums[start]);
            if(jump>n) return 1;

            start++;
        }
        return 1;
    }
};
