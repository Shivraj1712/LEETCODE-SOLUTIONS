class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        if(ransomNote.size() > magazine.size()) return false;
        unordered_map<char,int32_t> m1,m2;
        for(const auto i : ransomNote) m1[i-'a']++;
        for(const auto i : magazine) m2[i-'a']++;
        for(const auto &[key,value] : m1){
            if(!m2.contains(key) || value > m2[key]) return false;
        }
        return true;
    }
};