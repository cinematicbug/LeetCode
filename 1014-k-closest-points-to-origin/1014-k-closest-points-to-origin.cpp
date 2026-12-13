class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<double, vector<int>>> pq;
        int n = points.size();

        for (int i = 0; i < n; i++) {

            double dist =
                (points[i][0] * points[i][0]) + (points[i][1] * points[i][1]);
            pq.push({dist, points[i]});

            if (pq.size() > k) {
                pq.pop();
            }
        }

        vector<vector<int>> res(k);

        for (int i = 0; i < k; i++) {
            res[i] = pq.top().second;
            pq.pop();
        }

        return res;
    }
};