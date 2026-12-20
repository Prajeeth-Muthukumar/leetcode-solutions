# Last updated: 12/20/2026, 1:44:11 PM
# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def getDecimalValue(self, head):
        num = 0
        temp = head
        while temp:
            num = num*2+temp.val
            temp = temp.next
        return num
        