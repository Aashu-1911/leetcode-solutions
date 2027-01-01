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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode dummy(0);
        dummy.next = head;
        ListNode* leftprev = &dummy;
        ListNode* cur = head;

        for(int i=1; i<left; i++){
            leftprev = leftprev->next;
            cur = cur->next;
        } 

        ListNode* listhead = cur;
        ListNode* prev = NULL;
        for(int i=0; i< right-left+1; i++){
            ListNode* next = cur->next;
            cur->next = prev;
            prev = cur;
            cur = next;
        }

        listhead->next = cur;
        leftprev->next = prev;

        return dummy.next;
    }
};