class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>freq;
        for(auto i : nums) freq[i]++;
        map<int,vector<int>> mp;
        for(const auto &[num,fq] : freq){
            mp[fq].push_back(num);
        }
        vector<int> ans;
        for(auto it = mp.rbegin(); it != mp.rend(); ++it){
            for(auto i : it->second){
                if(k > 0){
                    ans.push_back(i);
                    k--;
                }else{
                    return ans;
                }
            }
        }
        return ans;
    }
};