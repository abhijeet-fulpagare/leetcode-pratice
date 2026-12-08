class Solution {
public: 

    
    int minimumAverageDifference(vector<int>& nums) 
    {
        int n = nums.size();
        vector<long long>pre(n,0),suf(n,0);

        pre[0] = nums[0];
        long long sum = nums[0];
        for(int i=1 ; i<n ; i++)
        {
            sum+=nums[i];
            pre[i] = sum/(i+1);
        }


        suf[n-1] = nums[n-1];
        sum = nums[n-1];
        for(int i=n-2 ; i>=0 ; i--)
        {
            sum+=nums[i];
            suf[i] = sum/(n-i);
        }

        map<long long,vector<int>>mp;
        for(int i=0 ; i<n ; i++)
        {
            int diff= 0;
            if(i+1 < n)
            diff = abs(pre[i]-suf[i+1]);
            else{
                diff = pre[i];
            }

            mp[diff].push_back(i);
        }

        for(auto i:mp)
        {
            auto j = i.second;
            return j[0];
        }
        return 0;
    }
};