class Solution {
public:
    int minimumBuckets(string s) {
        int n=s.size();
        int count=0;
        for(int i=0;i<n;i++)
        {
            bool flag=false;
            if(s[i]=='H')
            {
                if(i>0 && s[i-1]=='F')
                flag=true;
                else if(i<n-1 && s[i+1]=='.')
                {
                    count++;
                    s[i+1]='F';
                    flag=true;
                }
                else if(i>0 && s[i-1]=='.')
                {
                    flag=true;
                    s[i-1]='F';
                    count++;
                }
            }
            else continue;
            if(!flag)
            return -1;
        }
        return count;
    }
};