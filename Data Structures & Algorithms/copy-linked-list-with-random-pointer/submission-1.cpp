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
        if(head == nullptr){
            return nullptr;
        }

        //create interleaving copy
        for(Node* cur=head; cur; cur=cur->next){
            Node* c = new Node(cur->val);
            c->next = cur->next;
            cur->next = c;
            cur = cur->next;
        }

        for(Node* cur=head; cur; cur=cur->next->next){
            if(cur->random){
                cur->next->random = cur->random->next;
            }
        }

        //separate the lists
        Node* newHead = head->next;
        for(Node* cur=head; cur; cur=cur->next){
            Node* c = cur->next;
            cur->next = c->next;
            c->next = c->next ? cur->next->next : nullptr;
        }

        return newHead;
    }
};
