
class Solution {
public:

    // Function to count subarrays having AT MOST k distinct integers
    int atMost(vector<int>& nums, int k) {

        unordered_map<int, int> mp;  // Stores frequency of each element

        int i = 0;       // Left pointer of sliding window
        int count = 0;   // Total valid subarrays

        // Expand the window using right pointer j
        for (int j = 0; j < nums.size(); j++) {

            // Include current element in the window
            mp[nums[j]]++;

            // If distinct elements exceed k, shrink the window
            while (mp.size() > k) {

                // Remove the leftmost element from the window
                mp[nums[i]]--;

                // If its frequency becomes zero, remove it from map
                if (mp[nums[i]] == 0) {
                    mp.erase(nums[i]);
                }

                // Move left pointer forward
                i++;
            }

            // All subarrays ending at j and starting
            // between i and j are valid
            count += (j - i + 1);
        }

        return count;
    }

    // Function to count subarrays having EXACTLY k distinct integers
    int subarraysWithKDistinct(vector<int>& nums, int k) {

        // Exactly k = At most k - At most (k-1)
        return atMost(nums, k) - atMost(nums, k - 1);
    }
};
