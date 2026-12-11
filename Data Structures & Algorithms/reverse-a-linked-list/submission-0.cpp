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
    ListNode* reverseList(ListNode* head) {
        // iteratively reverse ll
        ListNode* prev = NULL;
        ListNode* cur = head;
        ListNode* temp;

        while(cur != NULL){
            //store next
            temp = cur->next;
            //link cur to prev
            cur->next = prev;

            prev = cur;
            cur = temp;
        }
        head = prev;
        return head;
    }

};
