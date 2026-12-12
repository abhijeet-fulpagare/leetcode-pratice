class Solution {
public:
    long long maxProduct(vector<int>& nums) 
    {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        long long ans;
        ans = max((1LL * abs(nums[0]) * abs(nums[1])),
          max((1LL * abs(nums[n-1]) * abs(nums[n-2])),
              (1LL * abs(nums[0]) * abs(nums[n-1]))));

        return ans*100000;
        
    }
};