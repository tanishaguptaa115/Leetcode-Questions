class Solution {
public:
    bool isAnagram(string s, string t) {

        vector<int> count(26, 0);

        for(char &ch : s) {
            count[ch - 'a']++;
        }

        for(char &ch : t) {
            count[ch - 'a']--;
        }

        bool allZeros = all_of(begin(count), end(count),
            [](int element) {
                return element == 0;
            });

        return allZeros;
    }
};

/*
MEANING OF EACH KEYWORD AND STATEMENT:

char       : Data type used to store a single character.
&          : Reference operator; avoids copying the character.
ch         : Variable representing the current character.

ch - 'a'   : Converts a character into its corresponding index.
             Example: 'c' - 'a' = 2.


allZeros   : Boolean variable that stores the final result.

all_of()   : STL function that returns true if all elements
             satisfy the given condition.

begin()    : Returns an iterator pointing to the first element.
end()      : Returns an iterator pointing just after the last element.

[]         : Lambda capture list. Empty means no outside
             variables are captured.

(int element) : Parameter that receives each integer
                from the vector.


return element == 0:
             Returns true if the current element is zero,
             otherwise returns false.

return allZeros:
             Returns true if the strings are anagrams,
             otherwise returns false.

{}         : Defines a block of code.
;          : Marks the end of a statement.

TIME COMPLEXITY  : O(n + m)
SPACE COMPLEXITY : O(1)

n = length of string s
m = length of string t
*/




// class Solution {
// public:
//     int remAnagram(string &s1, string &s2) {

//         vector<int> count(26, 0);

//         for(char ch : s1) {
//             count[ch - 'a']++;
//         }

//         for(char ch : s2) {
//             count[ch - 'a']--;
//         }

//         int ans = 0;

//         for(int i = 0; i < 26; i++) {
//             ans += abs(count[i]);
//         }

//         return ans;
//     }
// };

/*
count(26, 0) : Creates a frequency vector initialized with 0.

ch - 'a'     : Converts a character into its corresponding index.

++           : Increases the frequency of characters in s1.

--           : Decreases the frequency of characters in s2.

ans          : Stores the minimum number of removals.

abs()        : Returns the absolute value of a number.
               Example: abs(-2) = 2, abs(2) = 2.

+=           : Adds the value to the existing answer.

return ans   : Returns the total number of characters
               that need to be removed.
*/
