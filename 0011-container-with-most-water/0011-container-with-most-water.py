class Solution(object):
    def maxArea(self, height):
        """
        :type height: List[int]
        :rtype: int
        """
        left, right = 0, len(height) - 1
        max_area = 0
        
        while left < right:
            # Calculate the area
            current_area = min(height[left], height[right]) * (right - left)
            # Update the maximum area found
            max_area = max(max_area, current_area)
            
            # Move the pointers: move the shorter line inward
            if height[left] < height[right]:
                left += 1
            else:
                right -= 1
        
        return max_area
