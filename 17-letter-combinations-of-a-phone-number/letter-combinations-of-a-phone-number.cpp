class Solution {
public:
    string mapping[10]={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
    void solve(int index,string digits,string &temp,vector<string>&ans){
        if(index==digits.size()){
            ans.push_back(temp);
            return;
        }
        string letters=mapping[digits[index]-'0'];
        for(int i=0;i<letters.size();i++){
            temp.push_back(letters[i]);
            solve(index+1,digits,temp,ans);
            temp.pop_back();
        }

    }
    vector<string> letterCombinations(string digits) {
        string temp="";
        vector<string>ans;
        if(digits.empty()){
            return ans;
        }
        solve(0,digits,temp,ans);
        return ans;
    }
};