class Solution {
public:
    bool isPalindrome(string s) {
        int i=0,j,n=s.size();

        
        j=n-1;
        while(i<=j){
            if(!isalnum(static_cast<unsigned char>(s[i])))
            {
                i++;
                continue;
            }
            else if(!isalnum(static_cast<unsigned char>(s[j]))){
                j--;
            continue;
            }
            else if(tolower(static_cast<unsigned char>(s[i]))==tolower(static_cast<unsigned char>(s[j])))
            {
                i++;
                j--;
            }
            else 
            return false;
            
        }
        return true;
    }
};