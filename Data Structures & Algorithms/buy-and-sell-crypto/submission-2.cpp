class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int l=0,ans=0,profit=0;
        for(int r=l;r<prices.size();r++){
            profit=prices[r]-prices[l];
            ans=max(ans,profit);
            if(profit<0) l=r;
        }
        return ans;
    }
};
