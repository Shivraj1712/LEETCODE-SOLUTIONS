class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        map<vector<int32_t>,int32_t> rows;
        map<vector<int32_t>,int32_t> cols;
        for(auto i = 0 ; i < static_cast<int32_t>(grid.size()); ++i){
            rows[grid[i]]++;
            vector<int> Cl;
            for(auto j = 0 ; j < static_cast<int32_t>(grid[0].size()); ++j){
                Cl.push_back(grid[j][i]);
            }
            cols[Cl]++;
        }
        int32_t count{};
        for(const auto & row : rows){
            if(cols.find(row.first) != cols.end()){
                count += row.second * cols[row.first];
            }
        }
        return count;
    }
};