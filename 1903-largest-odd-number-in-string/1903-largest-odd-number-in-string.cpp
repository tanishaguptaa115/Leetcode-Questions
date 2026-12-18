class Solution {
public:
    string largestOddNumber(string num) {
        for(int i = num.size() - 1; i >=0; i--)
        {
            if((num[i] - '0') % 2 != 0) //subtracting ascii value of 0 from the odd string integer to get the integer odd number
            {
                return num.substr(0, i+1);//i+1 not included in the substring(ans)
            }
        }
        return "";
    }
};