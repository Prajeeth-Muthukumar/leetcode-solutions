# Last updated: 12/20/2026, 2:26:11 PM
# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def deleteDuplicates(self, head):
        dummy = ListNode(0, head)
        prev = dummy
        current = head

        while current:
      
            if current.next and current.val == current.next.val:
                duplicate_val = current.val
                
                while current and current.val == duplicate_val:
                    current = current.next
                prev.next = current  
            else:
                prev = prev.next
                current = current.next

        return dummy.next
        