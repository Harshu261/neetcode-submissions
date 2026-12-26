class WordDictionary {
public:
    struct TrieNode{
        unordered_map <char,TrieNode*> children;
        bool wordend = false;
    };
    TrieNode *root;
    WordDictionary() {
        root = new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode *curr = root;
        for (auto &c : word){
            if (curr->children.find(c) == curr->children.end()){
                TrieNode *toInsert = new TrieNode();
                curr->children[c] = toInsert;
            }
            curr = curr->children[c];
        }
        curr->wordend = true;
    }

    bool dfs(string word,int j , TrieNode *node){
        TrieNode *curr = node;
        for (int i = j ; i < word.size() ; i++){
            char c = word[i];
            if (c == '.'){
                for( auto &child : curr->children){
                     if (dfs(word,i+1 , child.second)){
                        return true;
                     }                    
                }
                return false;
            }else{
                if(curr->children.find(c) == curr->children.end()){
                    return false;
                }
                curr = curr->children[c];
            }
        }
        return curr->wordend;
    }    
    bool search(string word) {        
        return dfs(word,0,root);
    }
};
