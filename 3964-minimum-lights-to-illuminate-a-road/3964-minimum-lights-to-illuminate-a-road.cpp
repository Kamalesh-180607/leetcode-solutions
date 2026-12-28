class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> pref(n+1,0);
        for(int i=0;i<n;i++)
        {
            if(lights[i]!=0)
            {
                int l=max(0,i-lights[i]);
                int r=min(n-1,i+lights[i]);

                //r=min(n-1,r+1);
                pref[l]+=1;
                pref[r+1]-=1;
            }
        }
        // for(int i=1;i<n;i++)
        // pref[i]+=pref[i-1];

        int cnt=0,sum=0,ans=0;
        for(int i=0;i<n;i++)
        {
            sum+=pref[i];
            if(sum==0)
            cnt++;
            else
            {
                ans+=(cnt+2)/3;
                cnt=0;
            }
        }
        ans+=(cnt+2)/3;
        return ans;
    }
};