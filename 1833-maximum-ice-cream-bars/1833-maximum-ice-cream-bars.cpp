class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
        sort(costs.begin(),costs.end(),[] (const auto & a,const auto &b) 
        {
            return a < b;
        });
        int i = 0 , bars = 0;
        while(i < static_cast<int>(costs.size()) && coins > 0){
            if(costs[i] <= coins){
                coins -= costs[i];
                bars++;
            }
            i++;
        }
        return bars;
    }
};