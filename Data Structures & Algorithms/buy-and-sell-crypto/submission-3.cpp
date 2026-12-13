class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int l=0;
        int ans=0;
        int curr=0;
        for(int i=1;i<prices.size();i++){
            if(prices[i]>=prices[l]) curr=prices[i]-prices[l];
            else l=i;
            ans=max(ans,curr);
        }
        return ans;
    }
};
