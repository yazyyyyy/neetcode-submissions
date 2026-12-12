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
        ListNode* sum = new ListNode(0);
        ListNode* head = sum;
        int carry = 0;
        while(l1 != nullptr and l2 != nullptr){
            int add = l1->val + l2->val;
            if(add < 10){
                sum->next = new ListNode(add + carry);
                carry = 0;
            } else{
                sum->next = new ListNode((add - 10) + carry);
                carry = 1;
            }
            l1 = l1->next;
            l2 = l2->next;
            sum = sum->next;
        }

        while(l1 != nullptr){
            int add = l1->val + carry;
            if(add < 10){
                sum->next = new ListNode(add);
                carry = 0;
            } else{
                sum->next = new ListNode((add - 10));
                carry = 1;
            }
            l1 = l1->next;
            sum = sum->next;
        }

        while(l2 != nullptr){
            int add = l2->val + carry;
            if(add < 10){
                sum->next = new ListNode(add);
                carry = 0;
            } else{
                sum->next = new ListNode((add - 10));
                carry = 1;
            }
            l2 = l2->next;
            sum = sum->next;
        }

        if(carry == 1){
            sum->next = new ListNode(carry);
        }
        return head ->next;
    }
};
