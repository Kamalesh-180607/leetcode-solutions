class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int currMin=0,mini=nums[0];
        int currMax=0,maxi=nums[0];

        int total=0;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            total+=nums[i];
            currMin=min(nums[i],currMin+nums[i]);
            mini=min(currMin,mini);
            currMax=max(nums[i],currMax+nums[i]);
            maxi=max(maxi,currMax);
        }
        if(maxi<0)
        return maxi;

        return max(maxi,total-mini);
    }
};