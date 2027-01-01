class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        unordered_map<int, int> mp;
        int ans = -1;
        int maxi = 0;

        for(int i = 0; i< nums.size(); i++)
        {
            if(nums[i] % 2 == 0)
            {
                mp[nums[i]]++;

                if(mp[nums[i]] > maxi || (mp[nums[i]] == maxi && nums[i] < ans))
                {
                    maxi = mp[nums[i]];
                    ans = nums[i];
                }
            }
        }
        return ans;
    }
};