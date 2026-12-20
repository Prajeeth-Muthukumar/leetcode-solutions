# Last updated: 12/20/2026, 2:27:26 PM
# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def swapPairs(self, head):
        dummy = ListNode(0)
        dummy.next = head

        prev = dummy
        first = prev.next

        while first and first.next:
            second = first.next
            prev.next = second
            first.next = second.next
            second.next = first
            prev = first
            first = first.next
        return dummy.next