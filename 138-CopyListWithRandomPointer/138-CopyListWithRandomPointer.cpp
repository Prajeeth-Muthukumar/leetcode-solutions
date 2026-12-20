// Last updated: 12/20/2026, 2:24:58 PM
/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(!head) return nullptr;

        unordered_map<Node*, Node*> nodes;
        Node* temp = head;
        while(temp){
            Node* newNode = new Node(temp->val);
            nodes[temp] = newNode;
            temp = temp->next;
        }

        temp = head;
        Node* res = nullptr;
        while(temp){
            if(res == nullptr) res = nodes[temp];
            nodes[temp]->next = (temp->next)? nodes[temp->next]:nullptr;
            nodes[temp]->random = (temp->random)? nodes[temp->random]:nullptr;
            temp = temp->next;
        }
        return res;
    }
};