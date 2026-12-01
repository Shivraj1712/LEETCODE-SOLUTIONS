class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        if(strs.size() == 0) return {};
        unordered_map<string,vector<string>> mp;
        for(const auto &str :strs){
            string temp = str;
            sort(temp.begin(),temp.end());
            mp[temp].push_back(str);
        }
        vector<vector<string>> ans;
        for(const auto &[str,values] : mp) ans.push_back(values);
        return ans;
    }
};