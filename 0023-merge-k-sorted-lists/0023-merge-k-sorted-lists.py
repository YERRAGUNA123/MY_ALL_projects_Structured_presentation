import heapq

# Definition for singly-linked list.
class ListNode:
    def __init__(self, val=0, next=None):
        self.val = val
        self.next = next

    def __repr__(self):
        return "{} -> {}".format(self.val, self.next)


class Solution:
    def mergeKLists(self, lists):
        heap = []
        
        # Custom wrapper to make ListNode comparable
        class Wrapper:
            def __init__(self, node):
                self.node = node
            def __lt__(self, other):
                return self.node.val < other.node.val

        # Initialize the heap with the head of each list
        for l in lists:
            if l:
                heapq.heappush(heap, Wrapper(l))

        dummy = ListNode(0)
        current = dummy

        while heap:
            smallest = heapq.heappop(heap).node
            current.next = smallest
            current = current.next
            if smallest.next:
                heapq.heappush(heap, Wrapper(smallest.next))

        return dummy.next

