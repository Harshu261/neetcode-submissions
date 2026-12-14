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
        if (!head || left == right) return head;
        ListNode dummy(0,head);
        ListNode *prevLeft = &dummy;
        for (int i = 1 ; i < left ; i++){
            prevLeft = prevLeft->next;
        }
        ListNode *curr = prevLeft->next;
        ListNode *prev = nullptr;
        for (int i = 0; i <= right-left ; i++){
            ListNode *nxt = curr->next;
            curr -> next = prev;
            prev = curr;
            curr = nxt;
        }
        prevLeft->next->next = curr;
        prevLeft->next = prev;
        return dummy.next;
    }   
};