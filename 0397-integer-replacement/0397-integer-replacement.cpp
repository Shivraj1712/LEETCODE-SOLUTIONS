class Solution {
public:
    int solve(long long n,int count){
        if(n == 1) return count;
        if(n % 2 == 0){
            count++;
            return solve(n/2,count);
        }else{
            count++;
            int minus_count = solve(n-1,count);
            int plus_count = solve(n+1,count);
            return min(minus_count,plus_count);
        }
    }
    int integerReplacement(int n) {
        int count = 0;
        return solve(n,count);
    }
};