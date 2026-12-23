class NumMatrix {
private :
    vector <vector <int> > prefixSum;
public:
    NumMatrix(vector<vector<int>>& matrix) {
        int rows = matrix.size(); 
        int cols = (matrix.size() > 0) ? matrix[0].size() : 0;      
        prefixSum.assign(rows+1,vector(cols+1,0));
        for (int i = 1 ; i <= rows ; i++){
            int prefix  = 0;;
            for (int j = 1 ; j <= cols ; j++){
                prefix += matrix[i-1][j-1];
                prefixSum[i][j] = prefix + prefixSum[i-1][j];
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        return prefixSum[row2+1][col2+1] - prefixSum[row1][col2+1] - prefixSum[row2+1][col1] + prefixSum[row1][col1];
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */