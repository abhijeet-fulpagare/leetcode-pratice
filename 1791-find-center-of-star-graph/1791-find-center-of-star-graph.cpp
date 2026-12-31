class Solution {
public:
    int findCenter(vector<vector<int>>& edges) 
    {
        vector<int>feq(1e5+1,0);

        for(auto i:edges)
        {
            feq[i[0]]++;
            feq[i[1]]++;
        }

        int ans = 0;
        int maxi = 0;

        for(int i=0 ; i<1e5+1 ; i++)
        {
            if(feq[i] > maxi)
            {
                maxi = feq[i];
                ans = i;
            }
        }
        

        return ans;
        
    }
};