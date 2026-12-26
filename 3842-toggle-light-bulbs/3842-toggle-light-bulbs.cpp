class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int>st;
        for(int x:bulbs)
        {
            if(!st.count(x))
                st.insert(x);
            else
                st.erase(x);
        }
        vector<int>res(st.begin(),st.end());
        return res;
    }
};