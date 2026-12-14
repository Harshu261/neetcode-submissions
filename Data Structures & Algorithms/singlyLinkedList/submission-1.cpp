class LinkedList {
private :
    struct Node {
        int val;
        Node* next;
        Node(int x) : val(x) , next(nullptr){}
    };
    Node * head;
    int size;

public:
    LinkedList() {
        head = new Node(0);
        size = 0;
    }

    int get(int index) {
        if (index < 0 || index >= size) return -1;
        Node* curr = head->next;
        for (int i = 0 ; i < index ; i++ ){
            curr = curr->next;
        }
        return curr->val;
    }

    void insertHead(int val) {
        insertAtIndex(0,val);
    }
    
    void insertTail(int val) {
        insertAtIndex(size,val);
    }
    void insertAtIndex(int index,int val){
        if (index < 0 || index > size) return;
        Node *prev = head;
        for (int i = 0 ; i < index ; i++){
            prev = prev -> next;
        }
        Node *newnode = new Node(val);
        newnode->next = prev->next;
        prev -> next = newnode;
       size++;
    }
    bool remove(int index) {
        if (index < 0 || index >= size) return false;
        Node *prev = head;
        for (int i = 0; i < index ; i++){
            prev = prev->next;
        }
        Node *toDelete = prev->next;
        prev -> next = toDelete->next;
        delete toDelete;size--;
        return true;
    }

    vector<int> getValues() {
        vector <int> result;
        Node * curr = head->next;
        for (int i = 0 ; i < size ; i++){
            result.push_back(curr->val);
            curr = curr->next;
        }
        return result;   
    }
};
