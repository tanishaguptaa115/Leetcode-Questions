
class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) {

        unordered_map<int, int> mp;

        int pairs = 0;
        int leftover = 0;

        // Step 1: Count frequency of each number
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;
        }

        // Step 2: Calculate pairs and leftovers
        for (auto it : mp) {

            pairs += it.second / 2;

            leftover += it.second % 2;
        }

        // Step 3: Return the answer
        return {pairs, leftover};
    }
};
