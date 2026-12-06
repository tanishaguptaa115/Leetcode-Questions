
class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n = grid.size();
        long long N = n * n;

        // Expected sum and sum of squares
        long long SN = (N * (N + 1)) / 2;
        long long S2N = (N * (N + 1) * (2 * N + 1)) / 6;

        long long S = 0, S2 = 0;

        // Calculate actual sum and sum of squares
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                long long val = grid[i][j];
                S += val;
                S2 += val * val;
            }
        }

        // x = repeating, y = missing
        long long val1 = S - SN;       // x - y
        long long val2 = S2 - S2N;     // x^2 - y^2

        // x + y = (x^2 - y^2) / (x - y)
        long long sum = val2 / val1;

        long long x = (val1 + sum) / 2;
        long long y = sum - x;

        return {(int)x, (int)y};
    }
};
