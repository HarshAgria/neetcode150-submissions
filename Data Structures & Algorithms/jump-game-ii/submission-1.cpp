class Solution {
public:
    int jump(vector<int>& nums) {
        int jumps=0,l=0,r=0;
            int start=0;
        while(r<nums.size()-1){
            for(int i=l;i<=r;i++){
                start=max(start,i+nums[i]);
            }
            l=r;
            r=start;
            jumps++;
        }
        return jumps;
    }
};
