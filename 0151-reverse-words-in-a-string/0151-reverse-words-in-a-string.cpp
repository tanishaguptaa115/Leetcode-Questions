class Solution {
public:
    string reverseWords(string s) {
        int i = s.size() - 1;
        string ans="";
        while(i>=0)
        {
            //remove all the trailing spaces
            while(i >= 0 && s[i] == ' ')
            {
                i--;
            }
            //check value of i
            if(i < 0)
            {
                break;
            } 
            int j = i;
            //find the start of the word
            while (j >= 0 && s[j] != ' ')
            {
                j--;
            }
            //jaise hi j space wale index pr ayya , tho ruk jaega
            //ab is word ko apme ans mein append krdena
            ans.append(s.substr(j + 1, i - j));
            //remove faltu ke space where j is standing and add a space in ans

            while(j>=0 && s[j] == ' ')
            {
                j--;
            }
            //j <0, iska mtlb first word ke upr the , so no space needed
            //j >=0, space needed
            if(j >= 0)
            {
                ans.append(" ");
            }  
            //place i at the lastindex of the string
            i = j;
        }
        return ans;
    }
};