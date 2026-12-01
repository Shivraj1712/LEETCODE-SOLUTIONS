class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0) return 0;
        unordered_set<int32_t> st(nums.begin(), nums.end());
        int32_t curr = 0 , length = 0;
        for(auto i : st){
            if(!st.contains(i-1)){
                curr = 0;
                int32_t next = i;
                while(st.contains(next)){
                    curr++;
                    next++;
                }
                length = max(curr,length);
            }
        }
        return length;
    }
};