class Solution {
public:
    long long interchangeableRectangles(vector<vector<int>>& rectangles) {
        unordered_map<double,long long>mp;
        for(auto r:rectangles)
        {
            mp[(double)r[0]/r[1]]++;
        }
        long long count=0;
        for(auto r:mp)
        {
            if(r.second>1)
            {
                count+=(r.second*(r.second-1)/2);
            }
        }
        return count;
    }
};