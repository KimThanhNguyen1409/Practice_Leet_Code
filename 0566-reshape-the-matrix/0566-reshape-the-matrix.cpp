
class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        int oldrow = mat.size();
        int oldcol = oldrow ? mat[0].size() : 0;

        if(r * c != oldrow * oldcol)
            return mat;

        vector<int> flat;
        flat.reserve(oldrow * oldcol);
        for(int i = 0; i < oldrow; i++){
            for(int j = 0; j < oldcol; j++){
                flat.push_back(mat[i][j]);
            }
        }

        vector<vector<int>> ans(r, vector<int>(c));
        int idx = 0;

        for(int i = 0; i < r; i++){
            for(int j = 0; j < c; j++){
                ans[i][j] = flat[idx++];
            }
        }

        return ans;
    }
};
