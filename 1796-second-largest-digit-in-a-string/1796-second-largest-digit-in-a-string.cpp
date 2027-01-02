class Solution {
public:
    int secondHighest(string s) {
        int largest = 0 , second = -1;
        int count = 0;
        unordered_set<int> st;
        for(auto i : s){
            if(i < '0' || i > '9') continue;
            int t = i - '0';
            if(st.find(t) == st.end()) count++;
            st.insert(t);
            if(t > largest){
                second = largest;
                largest = t;
            }else if(t < largest && t > second){
                second = t ;
            }
        }
        if (count < 2) return -1;
        return second;
    }
};