# Last updated: 12/20/2026, 2:26:39 PM
# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def rotateRight(self, head, k):
        if not head or k == 0:
            return head
        temp = head
        length = 1
        while temp.next:
            temp = temp.next
            length += 1

        temp.next = head
        k = k%length
        k = length - k

        new_tail = temp
        for _ in range(k):
            new_tail = new_tail.next

        new_head = new_tail.next
        new_tail.next = None

        return new_head

        for _ in range(k):
            head = head.next

        dummy = head

        for _ in range(length):
            dummy = dummy.next
        dummy.next = None

        return head