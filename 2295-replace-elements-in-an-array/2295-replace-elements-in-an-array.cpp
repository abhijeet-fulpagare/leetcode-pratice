class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) 
    {
        map<int,int>mp;

        int n = nums.size();

        for(int i=0 ; i<n ; i++)
        {
            mp[nums[i]] = i;
        }

        for(auto i:op)
        {
            if(mp.count(i[0]))
            {
                int idx = mp[i[0]];
                mp.erase(i[0]);

                nums[idx] = i[1];
                mp[i[1]] = idx;
            }
        }

        return nums;
        
    }
};