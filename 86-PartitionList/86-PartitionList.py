# Last updated: 12/20/2026, 2:26:04 PM
# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def partition(self, head, x):
        dummy1 = ListNode(0)
        dummy2 = ListNode(0)
        pre1 = dummy1
        pre2 = dummy2

        while head:
            if head.val < x:
                pre1.next = head
                pre1 = pre1.next

            else:
                pre2.next = head
                pre2 = pre2.next

            head = head.next

        pre1.next = dummy2.next
        pre2.next = None
        return dummy1.next