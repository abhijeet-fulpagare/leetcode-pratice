
import java.util.*;

class Solution {

    public int minimumAverageDifference(int[] nums) {

        int n = nums.length;

        long[] pre = new long[n];
        long[] suf = new long[n];

        pre[0] = nums[0];
        long sum = nums[0];

        for (int i = 1; i < n; i++) {
            sum += nums[i];
            pre[i] = sum / (i + 1);
        }

        suf[n - 1] = nums[n - 1];
        sum = nums[n - 1];

        for (int i = n - 2; i >= 0; i--) {
            sum += nums[i];
            suf[i] = sum / (n - i);
        }

        TreeMap<Long, ArrayList<Integer>> mp = new TreeMap<>();

        for (int i = 0; i < n; i++) {

            long diff = 0;

            if (i + 1 < n) {
                diff = Math.abs(pre[i] - suf[i + 1]);
            } else {
                diff = pre[i];
            }

            mp.computeIfAbsent(diff, k -> new ArrayList<>()).add(i);
        }

        for (Map.Entry<Long, ArrayList<Integer>> entry : mp.entrySet()) {
            ArrayList<Integer> j = entry.getValue();
            return j.get(0);
        }

        return 0;
    }
}
