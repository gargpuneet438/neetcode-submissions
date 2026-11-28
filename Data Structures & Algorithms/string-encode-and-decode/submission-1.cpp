class Solution {
public:

    string encode(vector<string>& strs) {
        string ans="";
        for(auto x:strs){
           ans+=to_string(x.size());
            ans+='#';
             ans+=x;
        }
        return ans;
    }

    vector<string> decode(string s) {
        string temp="";
        vector<string>ans;
        int i=0;
        while(i<s.size()){
            int j=i;
            while(s[j]!='#')
            j++;
        int len=stoi(s.substr(i,j-i));
        temp=s.substr(j+1,len);
        i=j+1+len;
        ans.push_back(temp);
        
        
        }
    
    return ans;
    }
};
