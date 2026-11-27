class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n= nums.size(), i, m = INT_MIN;
        int mul = 1;
        for(i = 0; i<n; i++)
        {
            mul = mul * nums[i];
            if (m < mul)  m = mul;
            if(mul == 0) mul = 1;
        }
        mul = 1;
        for(i = n-1; i>=0; i--)
        {
            mul = mul * nums[i];
            if (m<mul) m = mul;
            if(mul == 0)  mul = 1;
        }
        return m;
    }
};