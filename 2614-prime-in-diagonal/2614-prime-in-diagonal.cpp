class Solution {
public:
    bool isPrime(int n){
        for(auto i = 2 ; i * i <= n ; ++i){
            if(n % i == 0) return 0;
        }
        return 1;
    }
    int diagonalPrime(vector<vector<int>>& nums) {
        int prime = 0 ;
        int rows = static_cast<int>(nums.size()), cols = static_cast<int>(nums.size()) ;
        int r = 0 , c = 0 ;
        while(r < rows && c < cols){
            if(isPrime(nums[r][c])) prime = max(prime,nums[r][c]);
            r++;
            c++;
        }
        r = 0 ;
        c = cols - 1;
        while(r < rows && c >= 0){
            if(isPrime(nums[r][c])) prime = max(prime,nums[r][c]);
            r++;
            c--;
        }
        return prime == 1 ? 0 : prime;
    }
};