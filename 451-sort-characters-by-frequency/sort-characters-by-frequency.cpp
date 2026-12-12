class Solution {
public:
    string frequencySort(string s) {
        map<char,int>mp;

        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }

        string ans="";
        while(!mp.empty()){
            char ch;
            int maxi=0;

            for(auto it:mp){
                if(it.second>maxi){
                    maxi=it.second;
                    ch=it.first;
                }
            }
            for(int i=0;i<maxi;i++){
                ans+=ch;
            }
            mp.erase(ch);
        }
        return ans;
    }
};