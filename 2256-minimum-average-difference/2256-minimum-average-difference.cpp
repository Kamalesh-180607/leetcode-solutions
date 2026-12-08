class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>prefix(n,0);
        prefix[0]=nums[0];
        for(int i=1;i<n;i++)
        {
            prefix[i]=prefix[i-1]+nums[i];
        }
        long long mini=INT_MAX;
        int index=-1;
        for(int i=0;i<n;i++)
        {
            long long diff;
            if(i!=n-1)
            diff=abs((prefix[i]/(i+1)) - ((prefix[n-1]-prefix[i])/(n-i-1)));
            else
            diff=(prefix[i]/(i+1));
            if(diff<mini)
            {
                mini=diff;
                index=i;
            }
        }
        return index;
    }
};