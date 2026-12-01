class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
     vector<int> ans;
    priority_queue<pair<int,int>> h;
     for(int r=0;r<nums.size();r++){
        h.push({nums[r],r});

        while(!h.empty() && h.top().second<=r-k) h.pop();

        if(r>=k-1) ans.push_back(h.top().first);

     }
     return ans;
    }
};
