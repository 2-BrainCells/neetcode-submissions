class Solution {
public:
    int climbStairs(int n) {
        if(n == 1 || n == 0) return n;

        int curr;
        int prev_st = 1;
        int prev_2_st = 1;

        for(int i = 2; i <= n; i++){
            curr = prev_st + prev_2_st;
            prev_2_st = prev_st;
            prev_st = curr;
        }

        return curr;
    }
};
