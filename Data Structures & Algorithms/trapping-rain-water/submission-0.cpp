class Solution {
public:
    int trap(vector<int>& height) {
        int i,j,n=height.size();
        vector<int>left(n,0);
        vector<int>right(n,0);

        left[0]=height[0];
        for(i=1;i<n;i++){
            left[i]=max(height[i],left[i-1]);
        }
        right[n-1]=height[n-1];
        for(j=n-2;j>=0;j--){
            right[j]=max(height[j],right[j+1]);
        }
        int ans=0;
        for(i=0;i<n;i++){
            ans+=min(left[i],right[i])-height[i];
        }
        return ans;

    }
};
