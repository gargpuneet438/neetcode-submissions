class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        priority_queue<pair<int,int>>pq;
        int n=nums.size();
        for(int i=0;i<k;i++){
            pq.push({nums[i],i});
        }
        vector<int>ans(n-k+1);
        ans[0]=pq.top().first;
        for(int i=k;i<n;i++){
            while(!pq.empty() && pq.top().second<=(i-k))
            pq.pop();
            pq.push({nums[i],i});
            ans[i-k+1]=pq.top().first;
        }
        return ans;
    }
};
