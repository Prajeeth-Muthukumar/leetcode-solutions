# Last updated: 12/20/2026, 2:28:40 PM
# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def addTwoNumbers(self, l1, l2):
        head = l1  # Reusing l1 to store the result
        prev = None
        carry = 0

        while l1 and l2:
            s = l1.val + l2.val + carry
            l1.val = s % 10
            carry = s // 10
            prev = l1
            l1 = l1.next
            l2 = l2.next

        # If l2 is longer, attach it to l1
        if l2:
            prev.next = l2
            l1 = l2

        while l1:
            s = l1.val + carry
            l1.val = s % 10
            carry = s // 10
            prev = l1
            l1 = l1.next

        if carry:
            prev.next = ListNode(carry)

        return head