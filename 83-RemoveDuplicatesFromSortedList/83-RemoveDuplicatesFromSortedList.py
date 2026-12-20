# Last updated: 12/20/2026, 2:26:08 PM
# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def deleteDuplicates(self, head):
        alr = set()
        current = head
        prev = None
        while current:
            if current.val in alr:
                prev.next = current.next

            else:
                alr.add(current.val)
                prev = current
            current = current.next
        return head
                