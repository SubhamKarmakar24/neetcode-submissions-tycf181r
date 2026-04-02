class NumMatrix {
private:
    vector<vector<int>> prefix;
public:
    NumMatrix(vector<vector<int>>& matrix) {
        int rows = matrix.size();
        int cols = matrix[0].size();

        prefix = vector<vector<int>>(rows+1, vector<int>(cols+1, 0));

        for (int i=1;i<rows+1;i++) {
            for(int j=1;j<cols+1;j++) {
                int prefixAbove = prefix[i-1][j];
                int prefixLeft = prefix[i][j-1];
                int current = matrix[i-1][j-1];
                int topCorner = prefix[i-1][j-1];

                prefix[i][j] = prefixAbove + prefixLeft + current - topCorner;
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int prefixAbove = prefix[row1][col2+1];
        int prefixLeft = prefix[row2+1][col1];
        int prefixTopCorner = prefix[row1][col1];

        return prefix[row2+1][col2+1] + prefixTopCorner - prefixAbove - prefixLeft;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */