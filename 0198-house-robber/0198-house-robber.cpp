class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();

        if (n == 1) {
            return nums[0];
        }

        if (n == 2) {
            return max(nums[0], nums[1]);
        }

        int early = nums[1] >= nums[0] ? nums[1] : nums[0];
        int earlier = nums[0];
        int current;

        for (int i = 2; i < n; i++) {
            current = max(nums[i] + earlier, early);
            earlier = early;
            early = current;
        }

        return max(current, earlier);
    }
};