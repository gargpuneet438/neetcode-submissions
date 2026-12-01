class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i=0,n=heights.size();
        int j=n-1;
        int curans=0;
        int ans=min(heights[j],heights[i])*(j-i);
        i++;
        while(i<j){
             curans=min(heights[j],heights[i])*(j-i);
           ans=max(ans,curans);
           if(heights[i]<heights[j]){
            i++;
           }
           else
           j--;
        }
        return ans;
    }
};
