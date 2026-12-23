/*
// Definition for a QuadTree node.
class Node {
public:
    bool val;
    bool isLeaf;
    Node* topLeft;
    Node* topRight;
    Node* bottomLeft;
    Node* bottomRight;
    
    Node() {
        val = false;
        isLeaf = false;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf, Node* _topLeft, Node* _topRight, Node* _bottomLeft, Node* _bottomRight) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = _topLeft;
        topRight = _topRight;
        bottomLeft = _bottomLeft;
        bottomRight = _bottomRight;
    }
};
*/

class Solution {
public:
    Node* build(vector<vector<int>>& grid,int r ,int c , int n){
        int first = grid[r][c];
        bool same = true;
        for (int i = 0 ; i < n ; i++){
            for(int j = 0; j < n; j++){
                if(grid[r][c] != grid[r+i][c+j]){
                    same = false;
                    break;
                }
            }
        }
        if (same){
            return new Node(first == 1,true);
        }
        int half = n/2;
        Node *root = new Node(false,false);
        root->topLeft = build(grid,r,c,half);
        root->topRight = build(grid,r,c+half,half);
        root->bottomLeft = build(grid,r+half,c,half);
        root->bottomRight = build(grid,r+half,c+half,half);
        return root;
    }
    Node* construct(vector<vector<int>>& grid) {
        return build(grid,0,0,grid.size());
    }
};