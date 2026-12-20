# Last updated: 12/20/2026, 2:23:06 PM
# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def oddEvenList(self, head):
        dummy1 = ListNode(0)
        dummy2 = ListNode(0)
        prev1 = dummy1
        prev2 = dummy2
        loop = 1

        while head:
            if loop%2 != 0:
                prev1.next = head
                prev1 = prev1.next

            else:
                prev2.next = head
                prev2 = prev2.next

            head = head.next
            loop+= 1

        prev1.next = dummy2.next
        prev2.next = None

        return dummy1.next
        