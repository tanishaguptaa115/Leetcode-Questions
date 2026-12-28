
class Solution {
public:

    // Function takes an integer and returns a Roman numeral string
    string intToRoman(int num) {

        // Stores integer values and their corresponding Roman symbols
        vector<pair<int, string>> mp = {
            {1000, "M"},
            {900, "CM"},
            {500, "D"},
            {400, "CD"},
            {100, "C"},
            {90, "XC"},
            {50, "L"},
            {40, "XL"},
            {10, "X"},
            {9, "IX"},
            {5, "V"},
            {4, "IV"},
            {1, "I"}
        };

        // Empty string to store the final Roman numeral
        string ans = "";

        // Traverse all pairs in the vector
        //auto: Automatically detects data type ,&: Uses reference instead of copying
        for(auto &it : mp) {

            // Check if current number is greater than or equal
            // to the current Roman numeral's integer value
            while(num >= it.first) {

                // Append the corresponding Roman symbol
                ans += it.second;

                // Subtract the converted value from num
                num -= it.first;
            }
        }

        // Return the final Roman numeral
        return ans;
    }
};
