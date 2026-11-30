class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n=nums.size();
        int i=0,j=1,k=n-1;
        vector<vector<int>>ans;
        sort(nums.begin(),nums.end());
        while(i<n-2){
            if(i > 0 && nums[i] == nums[i-1]) {
                i++;
                continue;
            }
            int j=i+1, k=n-1;
            int target=-1*nums[i];
            while(j<k){
                int cursum=nums[j]+nums[k];
                if(cursum==target){
                    ans.push_back({nums[i],nums[j],nums[k]});
                    while(j<k && nums[j]==nums[j+1]) j++;
                    while(j<k && nums[k]==nums[k-1]) k--;
                    j++;
                    k--;
                }
                else if(cursum<target){
                    j++;
                }
                else
                k--;
            }
            i++;

        }return ans;
    }
};
