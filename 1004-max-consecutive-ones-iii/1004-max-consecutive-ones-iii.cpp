class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int32_t left = 0 , length = 0 , zeroes = 0 ;
        for(auto right = 0 ; right < static_cast<int32_t>(nums.size()); ++right){
            if(nums[right] == 0) zeroes++;
            while(zeroes > k){
                if(nums[left] == 0){
                    zeroes--;
                }
                left++;
            }
            length = max(length,right-left+1);
        }
        return length;
    }
};