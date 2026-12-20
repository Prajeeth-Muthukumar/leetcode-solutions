// Last updated: 12/20/2026, 2:28:34 PM
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int carry = 0;
        ListNode dummy(0);
        ListNode* temp = &dummy;
        while(l1 && l2){
            int sum = l1->val+l2->val+carry;
            carry = sum/10;
            ListNode* digit = new ListNode(sum%10);
            temp->next = digit;
            temp = temp->next;
            l1 = l1->next; l2 = l2->next;
        }

        while(l1){
            int sum = l1->val+carry;
            carry = sum/10;
            ListNode* digit = new ListNode(sum%10);
            temp->next = digit;
            temp = temp->next;
            l1 = l1->next;
        }

        while(l2){
            int sum = l2->val+carry;
            carry = sum/10;
            ListNode* digit = new ListNode(sum%10);
            temp->next = digit;
            temp = temp->next;
            l2 = l2->next;
        }
        if(carry){
            ListNode* digit = new ListNode(carry);
            temp->next = digit;
            temp = temp->next;
        }

        return dummy.next;
    }
};