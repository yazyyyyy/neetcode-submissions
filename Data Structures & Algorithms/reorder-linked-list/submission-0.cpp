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
    void reverse(ListNode* &head){
        ListNode* prev = nullptr;
        ListNode* cur = head;
        ListNode* temp;

        while(cur!=nullptr){
            temp = cur->next;
            cur->next = prev;

            prev = cur;
            cur = temp;
        }
        head = prev;
        return;
    }

    void reorderList(ListNode* head) {
        //find the midpoint of LL
        ListNode* slow = head;
        ListNode* fast = head;
        while(slow!=nullptr && fast!=nullptr && fast->next!=nullptr){
            slow = slow->next;
            fast = fast->next->next;
        }
        //at the end of the loop slow is the mid point
        //split the lists
        ListNode* list1 = head;
        ListNode* list2 = slow->next;
        slow->next = nullptr;

        //reverse list 2
        reverse(list2);
        
        //combine both the lists
        ListNode* t1;
        ListNode* t2;
        while(list2!=nullptr && list1!=nullptr){
            //store next nodes
            t1 = list1->next;
            t2 = list2->next;

            //interleave
            list1->next = list2;
            list2->next = t1;

            //advance
            list1 = t1;
            list2 = t2;
        }

    }
};
