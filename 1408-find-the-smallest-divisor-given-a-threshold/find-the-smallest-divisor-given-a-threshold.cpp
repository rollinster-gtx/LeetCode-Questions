class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n=nums.size();
        int start=1;
        int end;
        int ans;

        for(int i=0;i<n;i++){
            if(nums[i]>end){
                end=nums[i];     /////// isse end me array ka max element aa jayega 
            }
        }

        while(start<=end){
           int mid=start+(end-start)/2;
           int sum=0;

           for(int i=0;i<n;i++){
            sum+=(nums[i]+mid-1)/mid;
           }

           if(sum>threshold){
            start=mid+1;
           }
           else{
            ans=mid;
            end=mid-1;
           }

        }
        return ans;
        
    }
};