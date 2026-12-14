class LRUCache {
private:
    struct Node {
        int key;
        int val;
        Node* prev;
        Node* next;
        Node(int k, int v, Node* p = nullptr, Node* n = nullptr)
            : key(k), val(v), prev(p), next(n) {}
    };

    int cap;
    unordered_map<int, Node*> mp;
    Node* left;   // Dummy head (MRU side)
    Node* right;  // Dummy tail (LRU side)

    void remove(Node* node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }

    void insertFront(Node* node) {
        Node* first = left->next;
        left->next = node;
        node->prev = left;
        node->next = first;
        first->prev = node;
    }

public:
    LRUCache(int capacity) : cap(capacity) {
        left = new Node(0, 0);
        right = new Node(0, 0);
        left->next = right;
        right->prev = left;
    }

    int get(int key) {
        if (mp.find(key) == mp.end()) return -1;

        Node* node = mp[key];
        remove(node);
        insertFront(node);
        return node->val;
    }

    void put(int key, int value) {
        if (mp.find(key) != mp.end()) {
            Node* node = mp[key];
            node->val = value;
            remove(node);
            insertFront(node);
            return;
        }

        if ((int)mp.size() == cap) {
            Node* lru = right->prev;
            remove(lru);
            mp.erase(lru->key);
            delete lru;
        }

        Node* node = new Node(key, value);
        insertFront(node);
        mp[key] = node;
    }
};
