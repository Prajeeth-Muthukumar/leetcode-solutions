# Last updated: 12/20/2026, 2:27:39 PM
# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def mergeTwoLists(self, list1, list2):
        if not(list1 or list2):
            return 
            
        dummy = ListNode(0)
        temp = dummy

        while list1 and list2:
            if list1.val > list2.val:
                temp.next = list2
                list2 = list2.next

            else:
                temp.next = list1
                list1 = list1.next
            temp = temp.next

        temp.next = list1 or list2

        return dummy.next