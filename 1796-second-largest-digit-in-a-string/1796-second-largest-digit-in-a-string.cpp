class Solution {
public:
    int secondHighest(string s) 
    {
        int curr = -1;
        int prev = -1;
        sort(s.begin(),s.end());
        int n = s.size();

        for(int i=0 ; i<n ; i++)
        {
            if((s[i]-'0' >= 0) && (s[i]-'9' <= 9))
            {
                if(s[i]-'0' > curr)
                {
                    prev = curr;
                    curr = s[i]-'0';
                }
            }
        }
        
        return prev;
    }
};