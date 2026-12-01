class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int32_t> seen;
        for(const auto x : nums){
            if(seen.contains(x)) return true;
            else seen.insert(x);
        }
        return false;
    }
};