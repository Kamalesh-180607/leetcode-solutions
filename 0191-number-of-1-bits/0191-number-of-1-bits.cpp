class Solution {
public:
    int hammingWeight(int n) {
      // vector<bool> v;
      //int count=0;
    //    while(n)
    //    {        
    //     int v=(n%2);
    //     if(v==1)
    //     count++;
    //     n/=2;
    //    } 
    //    return count;

    int count=0;
    for(int i=0;i<32;i++)
    {
        if(n & (1<<i))
        count++;
    }
    return count;
    }
};