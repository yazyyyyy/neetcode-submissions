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
    bool hasCycle(ListNode* head) {
        if (head == nullptr || head->next == nullptr) {
            return false;
        }
        ListNode* a = head;
        ListNode* b = head->next;
        while(b != nullptr && b->next != nullptr){
            if(a == b){
                return true;
            }
            a = a->next;
            b = b->next->next;
        }
        return false;
    }
};
