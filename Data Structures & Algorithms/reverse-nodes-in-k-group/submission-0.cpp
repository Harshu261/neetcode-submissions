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
private :
    ListNode* getKthnode(ListNode *curr,int k){
        while (curr && k > 0){
            curr = curr->next;
            k--;
        }
        return curr;
    }
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode dummy(0,head);
        ListNode* groupprev = &dummy;
        while (true){
            ListNode *kth = getKthnode(groupprev,k);
            if (!kth) break;
            ListNode *groupnext = kth->next;

            ListNode *prev = groupnext;
            ListNode *curr = groupprev->next;
            while (curr != groupnext){
                ListNode *nxt = curr->next;
                curr->next = prev;
                prev = curr;
                curr = nxt;
            }
            ListNode *oldhead = groupprev->next;
            groupprev -> next = kth;
            groupprev = oldhead;
        }
        return dummy.next;
    }
};
