class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int32_t,int32_t> mp;
        for(auto i = 0 ; i < static_cast<int32_t>(nums.size()); ++i){
            mp[nums[i]] = i ;
        }
        for(auto i = 0 ; i < static_cast<int32_t>(operations.size()); ++i){
            int32_t ind = mp[operations[i][0]];
            nums[mp[operations[i][0]]] = operations[i][1];
            mp[operations[i][1]] = ind ;
        }
        return nums;
    }
};