# Last updated: 12/20/2026, 2:24:12 PM
# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def reverseList(self, head):
        if not head:
            head = None
            return head
        
        before = None
        current = head
        after = current.next

        while current:
            after = current.next
            current.next = before
            before = current
            current = after

        head = before
        return head