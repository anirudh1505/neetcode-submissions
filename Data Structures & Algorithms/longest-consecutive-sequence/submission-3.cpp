class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) return 0;
        priority_queue<int>pq;
        for(int x:nums){
            pq.push(x);
        }
        int ans=1;
        int c=1;
        int prev=pq.top();
        pq.pop();
        while(!pq.empty()){
            int cur=pq.top();
            pq.pop();
            if(prev-cur==1){
                c++;
            }
            else if(prev==cur);
            else{
                c=1;
            }
            ans=max(ans,c);
            prev=cur;
        }
        return ans;
    }
};
