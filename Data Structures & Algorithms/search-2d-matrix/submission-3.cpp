class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int l=0;
        int i=0;
        int n=matrix[0].size()-1;
        int r=n;
        while(i<matrix.size()){
            while(l<=r){
                int mid=(l+r)/2;
                if(matrix[i][mid]==target) return true; 
                else if(matrix[i][mid]>target) r=mid-1;
                else l=mid+1;
            }
            
            l=0;
            r=n;
            i++;
        }
        return false;
    }
};
