
class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        long long n = nums.size();

        // Expected sum and sum of squares
        long long SN = (n * (n + 1)) / 2;
        long long S2N = (n * (n + 1) * (2 * n + 1)) / 6;

        long long S = 0, S2 = 0;

        // Calculate actual sum and square sum
        for (int i = 0; i < n; i++) {
            S += nums[i];
            S2 += (long long)nums[i] * nums[i];
        }

        // x = repeating, y = missing
        long long val1 = S - SN;       // x - y
        long long val2 = S2 - S2N;     // x^2 - y^2

        // x + y = (x^2 - y^2) / (x - y)
        long long val3 = val2 / val1;

        long long x = (val1 + val3) / 2;
        long long y = val3 - x;

        return {(int)x, (int)y};
    }
};
