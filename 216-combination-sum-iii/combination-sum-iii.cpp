class Solution {
public:
    void solve(int index,int k,int n,vector<int>temp,vector<vector<int>>&ans){
        if(temp.size()==k&&n==0){
            ans.push_back(temp);
        }
        if(temp.size()>k||n<0){
            return;
        }
        for(int i=index;i<=9;i++){
            temp.push_back(i);
            solve(i+1,k,n-i,temp,ans);
            temp.pop_back();
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int>temp;
        vector<vector<int>>ans;
        solve(1,k,n,temp,ans);
        return ans;
    }
};