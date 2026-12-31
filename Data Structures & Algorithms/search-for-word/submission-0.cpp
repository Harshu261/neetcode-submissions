class Solution {
public:
    bool dfs(string &word,int r,int c,vector<vector<char>>& board,int idx){    
        if (idx == word.size()){
            return true;
        }
            int rows = board.size();
            int cols = board[0].size();
        if ( r < 0 || c < 0 || r >= rows || c >= cols ||board[r][c] != word[idx] ){
            return false;
        }
        char curr = board[r][c];
        board[r][c] = '#';
        bool found = (dfs(word,r-1,c,board,idx+1)||
                     dfs(word,r+1,c,board,idx+1) ||
                     dfs(word,r,c-1,board,idx+1) ||
                     dfs(word,r,c+1,board,idx+1));
        board[r][c] = curr;
        return found;
       
    }
    bool exist(vector<vector<char>>& board, string word) {
        if (board.empty() || board[0].empty()) {
            return false;
        }
        int rows = board.size();
        int cols = board[0].size();
        for (int i = 0 ; i < rows ;i++){
            for (int j = 0 ; j < cols ;j++){
                if(dfs(word,i,j,board,0)){
                    return true;
                }
            }
        }
        return false;
    }
};
