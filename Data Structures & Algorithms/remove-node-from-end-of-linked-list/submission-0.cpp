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
       ListNode dummy;
       ListNode *prev = &dummy;
       prev -> next = head;
       ListNode *ptr = head;
       for (int i = 0 ; i < n ; i++){
        ptr = ptr->next;
       }
        while (ptr != nullptr){
            ptr = ptr->next;
            prev = prev->next;
        }
        ListNode *todelete = prev -> next;
        prev->next = todelete->next;
        delete todelete;
        return dummy.next;
    }
};
