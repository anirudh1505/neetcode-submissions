class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int top=0, bot=matrix.size()-1;
        int col=matrix[0].size()-1;
        while(top<=bot){
            int row=(top+bot)/2;
            if(matrix[row][col]<target) top=row+1;
            else if(matrix[row][0]>target) bot=row-1;
            else break;
        }
        if (!(top <= bot)) return false;
        int l=0, r=col;
        int x=(top+bot)/2;
        while(l<=r){
            int mid=(l+r)/2;
            if(matrix[x][mid]==target) return true;
            else if(matrix[x][mid]>target) r=mid-1;
            else l=mid+1;
        }
        return false;
    }
};