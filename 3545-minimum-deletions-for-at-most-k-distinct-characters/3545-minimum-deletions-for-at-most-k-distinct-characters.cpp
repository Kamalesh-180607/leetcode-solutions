class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(char ch:s)
        mp[ch]++;
        if(mp.size()<=k)
        return 0;

        int del=mp.size()-k;
        priority_queue<int,vector<int>,greater<int>>pq;
        int count=0;
        for(auto p:mp)
        {
            pq.push(p.second);
        }
        while(del--)
        {
            count+=pq.top();
            pq.pop();
        }
        return count;
    }
};