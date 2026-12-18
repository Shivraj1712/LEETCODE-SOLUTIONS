class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        long long five = 0 , ten = 0 ;
        for(auto i = 0 ; i < static_cast<int>(bills.size()) ; ++i){
            if(bills[i] == 20){
                if((ten == 0 && five >= 3) || (ten > 0 && five > 0)) {
                    five -= (ten == 0) ? 3 : 1;
                    ten -= (ten != 0) ? 1 : 0;
                }else{
                    return false;
                }
            }else if(bills[i] == 10){
                if(five <= 0) return false;
                five--;
                ten++;
            }else{
                five++;
            }
        }
        return true;
    }
};