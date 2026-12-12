class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end(),[](const auto & a, const auto & b){
            return a[1] < b[1];
        }
        );
        int64_t count = 1;
        int32_t curr_end = intervals[0][1];
        for(const auto &arr : intervals){
            if(arr[0] >= curr_end){
                count++;
                curr_end = arr[1];
            }
        }
        return static_cast<int32_t>(intervals.size()) - count;
    }
};