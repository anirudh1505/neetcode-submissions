class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l=0, r=heights.size()-1;
        int ans=min(heights[l], heights[r])*(r-l);
        while(l<r){
            
            if(heights[l]>heights[r]){
                r--;
            }
            else if(heights[l]<heights[r]){
                l++;
            }
            else{
                l++;
                r--;
            }
            int m=min(heights[l], heights[r])*(r-l);
            ans=max(m,ans);
        }
        return ans;
    }
};
