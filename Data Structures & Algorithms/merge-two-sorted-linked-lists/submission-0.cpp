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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode *ptr1 = list1;
        ListNode *ptr2 = list2;
        ListNode dummy;
        ListNode *result = &dummy; 
        while (ptr1 != nullptr && ptr2 != nullptr){
            if (ptr1 -> val <= ptr2 -> val){
                result -> next = ptr1;
                ptr1  = ptr1->next;
                result = result->next;
            }else{
                result -> next = ptr2;
                ptr2 = ptr2->next;
                result = result->next;
            }
        }
        result -> next = (ptr1 != nullptr) ? ptr1 : ptr2;
        return dummy.next;
    }
    
};
