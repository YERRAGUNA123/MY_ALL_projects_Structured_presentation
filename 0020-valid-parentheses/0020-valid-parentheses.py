class Solution:
    def isValid(self, s):
        stack = []
        pair = {')': '(', ']': '[', '}': '{'}

        for char in s:
            if char in pair.values():  # Opening bracket
                stack.append(char)
            elif char in pair:         # Closing bracket
                if not stack or stack[-1] != pair[char]:
                    return False
                stack.pop()
            else:
                return False  # Invalid character (not needed here)

        return not stack
