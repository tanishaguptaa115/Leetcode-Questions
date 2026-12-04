
class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {

        int n = nums.size();
        vector<vector<int>> ans;

        // Step 1: Sort the array
        sort(nums.begin(), nums.end());

        // Step 2: Fix the first two elements
        for (int i = 0; i < n; i++) {

            // Skip duplicate values for i
            if (i > 0 && nums[i] == nums[i - 1])
                continue;

            for (int j = i + 1; j < n; j++) {

                // Skip duplicate values for j
                if (j > i + 1 && nums[j] == nums[j - 1])
                    continue;

                // Step 3: Two pointers
                int k = j + 1;
                int l = n - 1;

                while (k < l) {

                    // Use long long to prevent integer overflow
                    long long sum = (long long)nums[i] + nums[j]
                                  + nums[k] + nums[l];

                    if (sum < target) {
                        k++;
                    }
                    else if (sum > target) {
                        l--;
                    }
                    else {
                        // Found a valid quadruplet
                        ans.push_back({
                            nums[i], nums[j], nums[k], nums[l]
                        });

                        k++;
                        l--;

                        // Skip duplicate values for k
                        while (k < l && nums[k] == nums[k - 1])
                            k++;

                        // Skip duplicate values for l
                        while (k < l && nums[l] == nums[l + 1])
                            l--;
                    }
                }
            }
        }

        return ans;
    }
};
