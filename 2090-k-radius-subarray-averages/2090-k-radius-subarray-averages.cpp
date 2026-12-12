class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
        if(k >= nums.size()) {
            vector<int32_t>ans(nums.size(),-1);
            return ans;
        } 
        vector<int32_t> avg(nums.size(),-1);
        int64_t sum = 0 ;
        vector<int64_t> prefix(nums.size()+1,0);
        for(auto i = 0 ; i < static_cast<int32_t>(nums.size()); ++i){
            prefix[i+1] = prefix[i] + nums[i];
        }
        for(auto i = 0 ; i < static_cast<int32_t>(nums.size()); ++i){
            if(i >= k && i + k < static_cast<int32_t>(nums.size())){
                avg[i] = (prefix[i + k + 1] - prefix[i-k]) / static_cast<int32_t>(2 * k + 1); 
            }
        }
        return avg;
    }
};