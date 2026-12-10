class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        vector<int64_t> prefix(nums.size()+1,0);
        for(auto i = 0 ; i < nums.size(); ++i) prefix[i+1] = prefix[i] + nums[i];
        int32_t count = 0 ;
        for(auto i = 0 ; i < static_cast<int32_t>(nums.size()) - 1; ++i){
            int64_t left = prefix[i+1];
            int64_t right = prefix.back() - prefix[i+1];
            if(left >= right) count++;
        }
        return count;
    }
};