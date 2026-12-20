// Last updated: 12/20/2026, 2:27:43 PM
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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp1 = head;
        while(n != 0){
            temp1 = temp1->next;
            n--;
        }

        ListNode* temp2 = head;
        ListNode* prev = nullptr;
        while(temp1){
            prev = temp2;
            temp2 = temp2->next;
            temp1 = temp1->next;
        }
        
        if(prev != nullptr) prev->next = temp2->next;
        else head = head->next;
        return head;
    }
};