# Last updated: 12/20/2026, 2:24:07 PM
# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def removeElements(self, head, val):
        if not head:
            return 

        dummy = ListNode(0)
        dummy.next = head

        prev = dummy
        current = prev.next
        
        while current:
            if current.val == val:
                prev.next = current.next
            else:
                prev = prev.next
            current = prev.next

        head = dummy.next
        dummy.next = None
        return head