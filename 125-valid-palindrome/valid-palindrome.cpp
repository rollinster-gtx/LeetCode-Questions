class Solution {
public:
    bool isPalindrome(string s) {
        int n=s.size();
        int start=0;
        int end=n-1;
        while(start<=end){
            if(!isalnum(s[start])){
                start++;
            }
            else if(!isalnum(s[end])){
                end--;
            }
            else{
                if(tolower(s[start])==tolower(s[end])){
                    start++;
                    end--;
                }
                else{
                    return false;
                }
            }
        }
        return true;
        
    }
};