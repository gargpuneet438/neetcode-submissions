class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int i,j,mid,row=-1,n=matrix.size(),m=matrix[0].size();
         i=0,j=n-1;
        while(i<=j){
         mid=(i+j)/2;
        if(matrix[mid][0]<=target){
            row=mid;
            i=mid+1;
        }
            else
            j=mid-1;
            
        }
        if(row==-1)
        return false;
        
        i=0,j=m-1;
        while(i<=j){
             mid=(i+j)/2;
            if(matrix[row][mid]==target){
                return true;
            }
            else if(matrix[row][mid]<target){
                i=mid+1;
            }
            else
            j=mid-1;
        }
        return false;
    }
};
