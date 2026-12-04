class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int i,j,n=s1.size(),m=s2.size();
        vector<int>mp1(26,0);
        vector<int>mp2(26,0);
        if(n>m)
        return false;
        for(auto x:s1){
            mp1[x-'a']++;
        }
        i=0,j=0;
        while(j<n){
            mp2[s2[j]-'a']++;
            j++;
            }
if(mp2==mp1)
return true;


        while(j<m){
            
                mp2[s2[j]-'a']++;
                mp2[s2[i]-'a']--;

                if(mp2==mp1)
                return true;
                j++;i++;
            }
            return false;
        
    }
};
