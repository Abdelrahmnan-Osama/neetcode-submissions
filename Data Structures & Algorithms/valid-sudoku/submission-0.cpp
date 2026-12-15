class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int n = board.size();
        vector<unordered_set<char>> rowSets(n);
        vector<unordered_set<char>> colSets(n);
        vector<vector<unordered_set<char>>> boxSets(n/3, vector<unordered_set<char>>(n/3));

        for(int r = 0; r < n; r++) {
            for(int c = 0; c < n; c++) {
                char num = board[r][c];
                if(num == '.')
                    continue;

                if(rowSets[r].contains(num))
                    return false;
                if(colSets[c].contains(num))
                    return false;
                if(boxSets[r/3][c/3].contains(num))
                    return false;

                rowSets[r].insert(num);
                colSets[c].insert(num);
                boxSets[r/3][c/3].insert(num);
            }
        }
        return true;
    }
};
