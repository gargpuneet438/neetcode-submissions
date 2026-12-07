class Solution {
public:
    string minWindow(string s, string t) {
        map<char,int>target,window;
        int bestlen=INT_MAX,beststart=0;
        for(auto x:t)
        target[x]++;
        int need=target.size();
        int have=0;
        int i=0,j=0,n=s.size();
        while(j<n){
            char c=s[j];
            window[c]++;
            if(target.count(c) && window[c]==target[c]){
                have++;
            }
            while(have==need){
                int windowlen=j-i+1;
                if(windowlen<bestlen){
                    bestlen=windowlen;
                    beststart=i;
                }
                char left=s[i];
                window[left]--;
                if(target.count(left) && window[left]<target[left]){
                    have--;
                }
                i++;
            }
            j++;
        }
        if(bestlen==INT_MAX)
        return "";
        return s.substr(beststart,bestlen);
    }
};
