class Solution {
public:
    long long sumSubarrayMins(vector<int>& arr) {
        //LOGIC IS COUNTING THE NUMBER OF PARTICIPATION OF EACH ELEMENT (NEXT SMALLER AND PREVIOUS SMALLER)
        //long long mod=1e9+7;
        long long sum=0;
        int n=arr.size();
        vector<int>nse(n);
        vector<int>pse(n);
        stack<int>st1;
        stack<int>st2;
        for(int i=n-1;i>=0;i--)
        {
            while(!st1.empty() && arr[st1.top()]>=arr[i])
            st1.pop();
            nse[i]=st1.empty()?n:st1.top();
            st1.push(i);
        }
        for(int i=0;i<n;i++)
        {
            while(!st2.empty() && arr[st2.top()]>arr[i])// NOT >= BECAUSE THERE IS ONE EDGE CASE  FOR [1,1]
            st2.pop();
            pse[i]=st2.empty()?-1:st2.top();
            st2.push(i);
        }
        for(int i=0;i<n;i++)
        {
            int left=i-pse[i];
            int right=nse[i]-i;
            sum=(sum+(1LL*left*right*arr[i])); //1LL FOR LONG LONG CONVERSION
            //COUNTING NUMBER OF PARTICIPATION OF THAT ELEMENT
        }
        return sum;
    }
    long long sumSubarrayMax(vector<int>& arr) {
        //LOGIC IS COUNTING THE NUMBER OF PARTICIPATION OF EACH ELEMENT (NEXT SMALLER AND PREVIOUS SMALLER)
        //long long mod=1e9+7;
        long long sum=0;
        int n=arr.size();
        vector<int>nge(n);
        vector<int>pge(n);
        stack<int>st1;
        stack<int>st2;
        for(int i=n-1;i>=0;i--)
        {
            while(!st1.empty() && arr[st1.top()]<=arr[i])
            st1.pop();
            nge[i]=st1.empty()?n:st1.top();
            st1.push(i);
        }
        for(int i=0;i<n;i++)
        {
            while(!st2.empty() && arr[st2.top()]<arr[i])// NOT >= BECAUSE THERE IS ONE EDGE CASE  FOR [1,1]
            st2.pop();
            pge[i]=st2.empty()?-1:st2.top();
            st2.push(i);
        }
        for(int i=0;i<n;i++)
        {
            int left=i-pge[i];
            int right=nge[i]-i;
            sum=(sum+(1LL*left*right*arr[i])); //1LL FOR LONG LONG CONVERSION
            //COUNTING NUMBER OF PARTICIPATION OF THAT ELEMENT
        }
        return sum;
    }
    long long subArrayRanges(vector<int>& nums) {
        return sumSubarrayMax(nums)-sumSubarrayMins(nums);
    }
};