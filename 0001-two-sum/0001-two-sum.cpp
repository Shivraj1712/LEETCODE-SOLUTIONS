class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int32_t,int32_t> mp;
        for(auto i = 0 ; i < static_cast<int32_t>(nums.size()); ++i){
            int32_t val = target - nums[i];
            if(mp.contains(val)){
                return {mp[val],i};
            }
            mp[nums[i]] = i ;
        }
        return {};
    }
};