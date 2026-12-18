class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int earlier = cost[0];
        int early = cost[1];
        int n = cost.size();

        if (n <= 2) {
            return min(early, earlier);
        }
        int current;

        for (int i = 2; i < n; i++) {
            current = cost[i] + min(early, earlier);
            earlier = early;
            early = current;
        }

        return (min(current, earlier));
    }
};