class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n=nums.size();
        int candidate1=0;
        int candidate2=0;

        int count1=0;
        int count2=0;

        for(int i=0;i<n;i++){

            if(nums[i]==candidate1){
                count1++;
            }
            else if(nums[i]==candidate2){
                count2++;
            }
            else if (count1==0){
                candidate1=nums[i];
                count1=1;
            }
            else if (count2==0){
                candidate2=nums[i];
                count2=1;
            }
            else{
                 count1--;
                 count2--;
            }

        }
        /////////////verification only required for n/3 not for n/2 becaunse maximum majority element if n/k ==k-1 means in n/3 max majority element=2    n/4 me 3   n/5 me 4  n/6  me 5  

        count1=0;
        count2=0;

        for(int i=0;i<n;i++){
            if(nums[i]==candidate1){
                count1++;
            }
            else if(nums[i]==candidate2){
                count2++;
            }

        }
        vector<int>ans;

        if(count1>n/3){
            ans.push_back(candidate1);
        }
        if(count2>n/3){
            ans.push_back(candidate2);
        }
        return ans;
           

        
    }
};