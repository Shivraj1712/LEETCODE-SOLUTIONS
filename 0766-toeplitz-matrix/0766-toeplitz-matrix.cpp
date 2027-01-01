class Solution {
public:
    bool isToeplitzMatrix(vector<vector<int>>& mat) {
        int n = static_cast<int>(mat.size());
        int m = static_cast<int>(mat[0].size());
        for(auto rows = 0 ; rows < n; ++rows){
            int r = rows , c = 0 ;
            int value = mat[r][c];
            while(r < n && c < m){
                if(mat[r][c] != value) return false;
                r++;
                c++;
            }
        }
        for(auto cols = 0 ; cols < m ; ++cols){
            int c = cols , r = 0 ;
            int value = mat[r][c];
            while(c < m && r < n){
                if(mat[r][c] != value) return false;
                r++;
                c++;
            }
        }
        return true;
    }
};