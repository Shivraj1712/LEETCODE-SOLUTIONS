class Solution {
public:
    bool isPowerOfThree(int n) {
        if(n <= 0) return 0;
        if(n == 1) return 1;
        while(n != 0){
            if(n % 3 != 0 && n != 1) return false;
            n /=3;
        }
        return 1;
    }
};