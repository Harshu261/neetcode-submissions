class MyCircularQueue {
private :
    struct Node{
        int val; 
        Node * prev;
        Node * next;
        Node(int val,Node * p = nullptr , Node * n = nullptr) : val(val),prev(p),next(n){}
    };
    int capacity ;
    int count ;
    Node *left;
    Node *right;

public:
    MyCircularQueue(int k) : capacity(k) ,count(0) {
        left = new Node(0);
        right =  new Node(0,left,nullptr);
        left -> next = right;
    }
    
    bool enQueue(int value) {
        if (isFull()) return false;
        Node *toInsert = new Node(value,right->prev,right);
        right->prev->next = toInsert;
        right -> prev = toInsert;
        count++;
        return true;
    }
    
    bool deQueue() {
        if (isEmpty()) return false;
        Node *toDelete = left -> next;
        left -> next = toDelete->next;
        toDelete->next->prev = left;
        delete toDelete;
        count--;
        return true;
    }
    
    int Front() {
        return isEmpty() ? -1 : left->next->val;
    }
    
    int Rear() {
        return isEmpty() ? -1 : right->prev->val;
    }
    
    bool isEmpty() {
        return count == 0;
    }
    
    bool isFull() {
        return capacity == count;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */