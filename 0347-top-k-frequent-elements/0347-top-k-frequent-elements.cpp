class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int, int> freq;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            freq[nums[i]]++;
        }

        using pii = pair<int, int>;
        priority_queue<pii, vector<pii>, greater<pii>> pq;
        int x = freq.size();

        for (const auto& [key, value] : freq) {
            pq.push({value, key});
            if (pq.size() > k) {
                pq.pop();
            }
        }

        vector<int> res;
        int p = pq.size();
        for (int i = 0; i < p; i++) {
            res.push_back(pq.top().second);
            pq.pop();
        }

        return res;
    }
};