class Solution {
public:
    bool isPalindrome(int x) {
        // If the number is negative or if it ends with 0 but is not 0, it cannot be a palindrome
        if (x < 0 || (x % 10 == 0 && x != 0)) {
            return false;
        }

        int reversedNumber = 0;
        int original = x;

        while (x > 0) {
            int digit = x % 10;
            
            // Check if reversing the number will cause overflow
            if (reversedNumber > (INT_MAX / 10) || 
                (reversedNumber == (INT_MAX / 10) && digit > 7)) {
                return false; // This will overflow, return false
            }

            reversedNumber = reversedNumber * 10 + digit;
            x /= 10;
        }

        return original == reversedNumber;
    }
};
