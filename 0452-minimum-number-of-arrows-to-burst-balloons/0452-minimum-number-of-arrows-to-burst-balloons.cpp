class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        sort(points.begin(),points.end(),[](const auto & a, const auto &b){
            return a[1] < b[1];
        });
        int32_t count = 0 ;
        int32_t curr_end = points[0][1];
        for(auto i = 1 ; i < static_cast<int32_t>(points.size()); ++i){
            if(points[i][0] <= curr_end){
                count++;
            }else{
                curr_end = points[i][1];
            }
        }
        return static_cast<int32_t>(points.size()) - count;
    }
};