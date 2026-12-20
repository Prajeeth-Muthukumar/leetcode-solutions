# Last updated: 12/20/2026, 2:27:51 PM
# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def removeNthFromEnd(self, head, n):
        dummy = ListNode(0)
        dummy.next = head

        prev = dummy
        slow = fast = prev.next

        for _ in range(n):
            fast = fast.next
        
        while fast:
            prev = prev.next
            slow = prev.next
            fast = fast.next

        prev.next = slow.next
        return dummy.next