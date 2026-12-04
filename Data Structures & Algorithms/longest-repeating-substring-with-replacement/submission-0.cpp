class Solution {
public:
    int characterReplacement(string s, int k) {
        int i,j,n=s.size();
        i=0,j=0;
        int curlen=1;
        int maxfreq=0,ans=0;
        vector<int>freq(26,0);
        while(j<n){
            freq[s[j]-'A']++;
            maxfreq=max(maxfreq,freq[s[j]-'A']);
            curlen=j-i+1;
            while(curlen-maxfreq>k){
                freq[s[i]-'A']--;
                i++;
                curlen--;
            }
            ans=max(ans,j-i+1);
            j++;
        }
        return ans;

    }
};
