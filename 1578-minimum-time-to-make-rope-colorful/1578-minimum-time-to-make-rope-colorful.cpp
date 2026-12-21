class Solution {
public:
    int minCost(string colors, vector<int>& neededTime) {
        vector<bool> removed(colors.size(),false);
        int total = 0 , last = 0;
        for(auto i = 1 ; i < static_cast<int>(colors.size());++i){
            if(!removed[last] && colors[i] == colors[last]){
                total += min(neededTime[i],neededTime[last]);
                if(neededTime[i] >= neededTime[last]){
                    removed[last] = true;
                    last = i ;
                }else{
                    removed[i] = true;
                }
            }else{
                last = i;
            }
        }
        return total;
    }
};