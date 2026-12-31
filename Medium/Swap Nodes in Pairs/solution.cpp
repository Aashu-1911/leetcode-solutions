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
    ListNode* swapPairs(ListNode* head) {
        ListNode dummy(0, head);
        ListNode* prev = &dummy;
        ListNode* a = head;
        while(a && a->next){
            ListNode* b = a->next;
            
            prev->next = b;
            a->next = b->next;
            b->next = a;

            prev = a;
            a = a->next;
        }

        return dummy.next;
    }
};