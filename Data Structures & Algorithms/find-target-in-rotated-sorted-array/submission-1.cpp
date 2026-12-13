class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l=0, r=nums.size()-1;
        while(l<r){
            int mid=(l+r)/2;
            if(nums[mid]>nums[r]){
                l=mid+1;
            }
            else r=mid;
        }
        int m=l;
        int left=0,right=nums.size()-1;
        if(target<=nums[right] && target>=nums[m]){
            left=m;
            right=nums.size()-1;
        }
        else{
            right=m-1;
            left=0;
        }
        while(left<=right){
                int mid=(left+right)/2;
                if(nums[mid]==target) return mid;
                else if(nums[mid]>target) right=mid-1;
                else left=mid+1;
            }
        return -1;
    }
};
