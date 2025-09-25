#include <iostream>
#include <unordered_map>
#include <algorithm>  // for transform
#include <cctype>     // for ::toupper

using namespace std;

// Class Solution for converting Roman numerals to integers
class Solution {
public:
    // Function to convert a Roman numeral string to an integer
    int romanToInt(string s) {
        unordered_map<char, int> roman = {
            {'I', 1}, {'V', 5}, {'X', 10}, {'L', 50},
            {'C', 100}, {'D', 500}, {'M', 1000}
        };

        int result = 0;

        for (int i = 0; i < s.length(); i++) {
            if (i < s.length() - 1 && roman[s[i]] < roman[s[i + 1]]) {
                result -= roman[s[i]];
            } else {
                result += roman[s[i]];
            }
        }
        return result;
    }

    // Validate input characters
    bool isValidRoman(const string& s) {
        string validChars = "IVXLCDM";
        for (char c : s) {
            if (validChars.find(c) == string::npos) {
                return false;
            }
        }
        return true;
    }
};


