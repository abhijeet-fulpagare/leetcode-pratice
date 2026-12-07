class Solution {
    public int minimumBuckets(String h) 
    {
        int n = h.length();
        int ans = 0;

        char[] arr = h.toCharArray();

        for(int i = 0; i < n; i++)
        {
            if(arr[i] != 'H')
                continue;

            if(i > 0 && arr[i-1] == 'B')
                continue;

            if(i+1 < n && arr[i+1] == '.')
            {
                ans++;
                arr[i+1] = 'B';
            }
            else if(i-1 >= 0 && arr[i-1] == '.')
            {
                ans++;
                arr[i-1] = 'B';
            }
            else
            {
                return -1;
            }
        }

        return ans;
    }
}