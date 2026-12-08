class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long ans = -1, diff = LLONG_MAX;
        long long total = accumulate(nums.begin(), nums.end(), 0LL);
        long long prefix = 0;

        for (int i = 0; i < nums.size(); i++) {
            prefix += nums[i];

            long long left = prefix / (i + 1), right = 0;

            if (i + 1 < nums.size())
                right = (total - prefix) / (nums.size() - i - 1);

            if (abs(left - right) < diff) {
                ans = i;
                diff = abs(left - right);
            }
        }

        return ans;
    }
};