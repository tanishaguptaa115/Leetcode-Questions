
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cnt = 0;
        int ele = 0;

        // Step 1: Find potential majority element
        for (int i = 0; i < nums.size(); i++) {
            if (cnt == 0) {
                ele = nums[i];
            }

            if (nums[i] == ele) {
                cnt++;
            }
            else {
                cnt--;
            }
        }

        // Step 2: Verify the candidate
        int count = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == ele) {
                count++;
            }
        }

        if (count > nums.size() / 2) {
            return ele;
        }

        return -1;
    }
};
