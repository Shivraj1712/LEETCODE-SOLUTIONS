class Solution {
public:
    bool checkPerfectNumber(int num) {
        if(num == 1) return false;
        int32_t sum = 1 ;
        for(auto i = 2 ; i <= num / 2; ++i){
            if(num % i == 0){
                sum += i ;
            }
        }
        return sum == num ;
    }
};