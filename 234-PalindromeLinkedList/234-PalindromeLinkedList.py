# Last updated: 12/20/2026, 2:23:38 PM
# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def isPalindrome(self, head):
        temp = head
        num = ''
        while temp:
            num += str(temp.val)
            temp = temp.next


        print(num)
        print("Hello")
        print(num[::-1])
        if num == num[::-1]:
            return True
        else:
            return False
        