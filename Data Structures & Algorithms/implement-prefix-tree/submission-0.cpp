class PrefixTree {
public:
    struct TrieNode{
        unordered_map<char,TrieNode *> children;
        bool end = false;
    };    
    TrieNode* root;
    PrefixTree() {
      root = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode *curr = root;
        for (auto &c : word){
            if (curr->children.find(c) == curr->children.end()){
                curr->children[c] = new TrieNode();
            }
            curr = curr->children[c];
        }
        curr->end = true;
    }
    
    bool search(string word) {
        TrieNode* curr = root;
        for (auto &c :word){
            if (curr->children.find(c) == curr->children.end()){
                return false;
            }
            curr = curr->children[c];
        }
        return curr->end;
    }
    
    bool startsWith(string prefix) {
        TrieNode *curr = root;
        for (auto &c : prefix){
            if (curr->children.find(c) == curr->children.end()){
                return false;
            }
            curr = curr->children[c];
        }
        return true;
    }
};
