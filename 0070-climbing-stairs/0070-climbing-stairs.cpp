class Solution {
public:
    int climbStairs(int n) {
        int early = 2;
        int earlier = 1;
        int curr;

        if (n == 1) {
            return 1;
        }

        if (n == 2) {
            return 2;
        }

        for (int i = 2; i < n; i++) {
            curr = early + earlier;
            earlier = early;
            early = curr;
        }

        return curr;
    }
};