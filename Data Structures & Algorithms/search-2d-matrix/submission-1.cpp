class Solution {
public:
    bool finalAns(int l, int h, int n, int m, vector<vector<int>> &matrix, int target){
        if(l>h) return false;
        int mid = l + (h-l)/2;
        if(matrix[mid/m][mid%m] == target)return true;
        if(matrix[mid/m][mid%m] < target) return finalAns(mid+1, h, n, m, matrix, target);
        return finalAns(l, mid-1, n, m, matrix, target);
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size(), m = matrix[0].size();
        return finalAns(0, n*m - 1, n, m, matrix, target);   
    }
};
