class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows=matrix.size();
        int columns=matrix[0].size();
        int n=rows*columns;
        int low=0;
        int high=n-1;
        while(low<=high){
            int mid=(low+high)/2;
            int row=mid/columns;
            int col=mid%columns;
            if(target==matrix[row][col])
            return true;
            else if(target<matrix[row][col])
            high=mid-1;
            else 
            low= mid+1;
        }
        return false;
    }
};