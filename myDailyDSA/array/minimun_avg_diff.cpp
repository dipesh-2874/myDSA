class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        const int n = nums.size();
        long long total = 0;
        for (int num : nums) {
            total += num;
        }

        long long left_sum = 0;
        long long min_diff = LLONG_MAX;
        int min_idx = 0;

        for (int i = 0; i < n; ++i) {
            left_sum += nums[i];
            const long long left_avg = left_sum / (i + 1);
            const long long right_avg =
                (i == n - 1) ? 0 : (total - left_sum) / (n - i - 1);
            const long long diff = abs(left_avg - right_avg);

            if (diff < min_diff) {
                min_diff = diff;
                min_idx = i;
            }
        }

        return min_idx;
    }
};