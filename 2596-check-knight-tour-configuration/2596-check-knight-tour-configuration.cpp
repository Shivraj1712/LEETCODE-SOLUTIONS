class Solution {
public:
    bool inBound(int rows, int cols, int r , int c){
        return r < rows && c < cols && r >= 0 && c >= 0;
    }
    bool solve(vector<vector<int>>& grid,int r , int c , int count,int target){

        if(!inBound(grid.size(),grid.size(),r,c)) return false;
        if(grid[r][c] != count) return false;
        if(count == target -1) return true;
        bool c1, c2 , c3, c4, c5 , c6 , c7, c8 ;
        c1 = solve(grid,r+2,c+1,count+1,target);
        c2 = solve(grid,r+2,c-1,count+1,target);
        c3 = solve(grid,r-2,c+1,count+1,target);
        c4 = solve(grid,r-2,c-1,count+1,target);
        c5 = solve(grid,r+1,c+2,count+1,target);
        c6 = solve(grid,r+1,c-2,count+1,target);
        c7 = solve(grid,r-1,c-2,count+1,target);
        c8 = solve(grid,r-1,c+2,count+1,target);
        return c1 || c2 || c3 || c4 || c5 || c6 || c7 || c8;
    }
    bool checkValidGrid(vector<vector<int>>& grid) {
        int count = 0 , target = static_cast<int>(grid.size()) * static_cast<int>(grid.size());
        if(grid[0][0] != 0) return false;
        return solve(grid,0,0,count,target);
    }
};