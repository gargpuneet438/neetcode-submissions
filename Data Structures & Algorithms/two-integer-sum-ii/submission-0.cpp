class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n=numbers.size();
        int i=0,j=n-1;
        int cursum=0;
        while(i<j){
            cursum=numbers[i]+numbers[j];
            if(cursum==target)
            return {i+1,j+1};
            if(cursum<target){
                i++;
            }
            else {
                j--;
            }
        }
        return {};
    }
    
};
