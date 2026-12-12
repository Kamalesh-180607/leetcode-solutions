class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end(),[](int a,int b)
        {
            return abs(a)>abs(b);
        });
        long long product=(1LL)*nums[0]*nums[1];
        if(product<0)
        product*=(-1e5);
        else
        product*=1e5;
        return product;
    }
};