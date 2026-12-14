class Solution {
public:
bool check(vector<int>& piles,int mid,int h){
    long long int ans=0;
    for(auto x:piles){
        ans+=x/mid;
        if(x%mid>0)
        ans++;
    }
    if(ans>h)
    return false;
    return true;

}
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        int i=1,j=*max_element(piles.begin(),piles.end());

        int ans=0;
        while(i<=j){
            int mid=(i+j)/2;
            if(check(piles,mid,h))
            {
                ans=mid;
                j=mid-1;
            }
            else
            i=mid+1;
        }
        return ans;


    }
};
