class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        map<int,int>mp;
        for(int i=0;i<n;i++){
            int remaining =target-nums[i];
            if(mp.find(remaining)!=mp.end()){      ///////ye sirf check krta h jo remaining value h wo already map me h ya niii
                return {mp[remaining],i};
            }
            mp[nums[i]]=i;   //////map me store karate jaa rhe h 
        }
        return {};
    }
};