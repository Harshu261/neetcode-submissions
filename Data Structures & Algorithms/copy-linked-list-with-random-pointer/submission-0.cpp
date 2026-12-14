/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
private :
    unordered_map <Node*,Node*> mp;
   
public:
    Node* copyRandomList(Node* head) {
        Node *curr = head;
        mp[NULL] = NULL;
        while (curr != nullptr){
            Node *copy = new Node(curr->val);
            mp[curr] = copy;
            curr = curr->next;
        }
        curr = head;
        while (curr != nullptr){
            Node *copy = mp[curr];
            copy -> next = mp[curr->next];
            copy -> random = mp[curr->random];
            curr = curr->next;
        }
        return mp[head];
    }
};
