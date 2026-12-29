class Solution {
public:
 vector<int> mask = vector<int>(26, 0);
     void select(string &str)
    {
        for(int i=0;i<str.length();i++)
        {
            mask[str[i]-'a']=1;
        }
    }

    bool isPossible(string &str)
{
    vector<int> seen(26, 0);

    for(int i = 0; i < str.length(); i++)
    {
        int idx = str[i] - 'a';

        if(mask[idx] || seen[idx])
            return false;

        seen[idx] = 1;
    }

    return true;
}
    void disSelect(string &str)
    {
        for(int i=0;i<str.length();i++)
        mask[str[i]-'a']=0;
    }
    int solve(vector<string>& arr,int i)
    {
        if(i==arr.size())
        {
            //fill(mask.begin(),mask.end(),0);
            return 0;
        }

        int not_pick=solve(arr,i+1);
        int pick=0;
        if(isPossible(arr[i]))
        {
            select(arr[i]);
            pick=arr[i].length()+solve(arr,i+1);
            disSelect(arr[i]);
        }

        return max(pick,not_pick);
    }
    int maxLength(vector<string>& arr) {
        return solve(arr,0);
    }
};