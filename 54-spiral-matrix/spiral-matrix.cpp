class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();

        int left = 0, right = m-1, top = 0, bottom = n-1;

        vector<int> spiral;

        while(right >= left && bottom >= top){
            for(int j = left; j <= right; j++){
                spiral.push_back(matrix[top][j]);
            }
            top++;
            if(top > bottom) break;

            for(int i = top; i <= bottom; i++){
                spiral.push_back(matrix[i][right]);
            }
            right--;
            if(left > right) break;

            for(int j = right; j >= left; j--){
                spiral.push_back(matrix[bottom][j]);
            }
            bottom--;
            if(top > bottom) break;

            for(int i = bottom; i >= top; i--){
                spiral.push_back(matrix[i][left]);
            }
            left++;
            if(left > right) break;
        }

        return spiral;
    }
};