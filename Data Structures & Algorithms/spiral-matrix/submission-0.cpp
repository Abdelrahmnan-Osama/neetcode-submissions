class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();

        int left = 0, top = 0;
        int bottom = n - 1, right = m - 1;

        vector<int> result;
        while (top <= bottom && left <= right) {
            for(int i = left; i < right + 1; i++)
                result.push_back(matrix[top][i]);
            top++;

            for(int i = top; i < bottom + 1; i++) 
                result.push_back(matrix[i][right]);
            right--;

            if(top <= bottom) {
                for(int i = right; i > left - 1; i--)
                    result.push_back(matrix[bottom][i]);
                bottom--;
            }            

            if(left <= right) {
                for(int i = bottom; i > top - 1; i--) 
                    result.push_back(matrix[i][left]);
                left++;
            }
        }
        return result;
    }
};
