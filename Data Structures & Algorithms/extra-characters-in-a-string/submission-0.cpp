class Solution {
    struct TrieNode {
        TrieNode* children[26] = {nullptr};
        bool is_end = false;
    };

public:
    int minExtraChar(string s, vector<string>& dictionary) {
        TrieNode* root = new TrieNode();
        for (const string& word : dictionary) {
            TrieNode* curr = root;
            for (char ch : word) {
                int idx = ch - 'a';
                if (!curr->children[idx]) {
                    curr->children[idx] = new TrieNode();
                }
                curr = curr->children[idx];
            }
            curr->is_end = true;
        }

        int n = static_cast<int>(s.size());
        vector<int> dp(n + 1, 0);

        for (int i = n - 1; i >= 0; --i) {
            dp[i] = 1 + dp[i + 1];
            TrieNode* curr = root;
            for (int j = i; j < n; ++j) {
                int idx = s[j] - 'a';
                if (!curr->children[idx]) {
                    break;
                }
                curr = curr->children[idx];
                if (curr->is_end) {
                    dp[i] = min(dp[i], dp[j + 1]);
                }
            }
        }

        return dp[0];
    }
};
