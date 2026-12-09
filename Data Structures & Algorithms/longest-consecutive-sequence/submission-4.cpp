class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>s(nums.begin(),nums.end());
        int ans=0;
        for(int x:s){
            if(s.find(x-1)==s.end()){
                int c=1;
                while(s.find(x+c)!=s.end()){
                    c++;
                }
                ans=max(ans,c);
            }
        }
        return ans;
    }
};
