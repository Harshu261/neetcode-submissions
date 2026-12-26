class Solution {
    struct TrieNode {
        unordered_map<char, TrieNode*> children;
        bool isWord = false;
    };

    void addWord(const string& word, TrieNode* root) {
        TrieNode* curr = root;
        for (char c : word) {
            auto [it, _] = curr->children.try_emplace(c, nullptr);
            if (!it->second) {
                it->second = new TrieNode();
            }
            curr = it->second;
        }
        curr->isWord = true;
    }

    void dfs(vector<vector<char>>& board, int r, int c, TrieNode* node,
             string& word, vector<string>& res) {
        int rows = static_cast<int>(board.size());
        int cols = static_cast<int>(board[0].size());
        if (r < 0 || c < 0 || r >= rows || c >= cols) return;

        char ch = board[r][c];
        if (ch == '#') return;

        auto it = node->children.find(ch);
        if (it == node->children.end()) return;

        TrieNode* next = it->second;
        word.push_back(ch);

        if (next->isWord) {
            res.push_back(word);
            next->isWord = false; // Deduplicate without needing unordered_set<string>
        }

        board[r][c] = '#';
        dfs(board, r - 1, c, next, word, res);
        dfs(board, r + 1, c, next, word, res);
        dfs(board, r, c - 1, next, word, res);
        dfs(board, r, c + 1, next, word, res);
        board[r][c] = ch;

        word.pop_back();

        // Prune leaf nodes that can no longer match remaining words
        if (next->children.empty()) {
            delete next;
            node->children.erase(it);
        }
    }

public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        if (board.empty() || board[0].empty() || words.empty()) return {};

        TrieNode* root = new TrieNode();
        for (const string& word : words) {
            addWord(word, root);
        }

        vector<string> res;
        string path;
        int rows = static_cast<int>(board.size());
        int cols = static_cast<int>(board[0].size());

        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                dfs(board, r, c, root, path, res);
            }
        }

        delete root;
        return res;
    }
};
