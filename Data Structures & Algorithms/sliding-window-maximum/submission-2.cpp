class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> ans;
        int n=nums.size();
        priority_queue<pair<int,int>> h; //maxheap
        for(int i=0;i<n;i++){
            h.push({nums[i],i});

            while(!h.empty() && h.top().second<=i-k) h.pop();

            if(i>=k-1) ans.push_back(h.top().first);
        }
        return ans;
    }
};
