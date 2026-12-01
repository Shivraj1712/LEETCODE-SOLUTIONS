class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0) return 0;
        unordered_set<int32_t> st(nums.begin(),nums.end());
        int32_t length = 0;
        for(const auto &i : st){
            if(!st.contains(i-1)){
                int32_t curr = 1, next = i + 1;
                while(st.contains(next)){
                    curr++;
                    next++;
                }
                length = max(length,curr);
            }
        }
        return length;
    }
};