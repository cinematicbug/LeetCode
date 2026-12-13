class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {

        priority_queue<int, vector<int>> pq;
        int n = matrix.size();

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < matrix[i].size(); j++) {

                if (pq.size() < k) {
                    pq.push(matrix[i][j]);
                }

                else if (matrix[i][j] < pq.top()) {
                    pq.pop();
                    pq.push(matrix[i][j]);
                }

                else {
                    break;
                }
            }
        }

        return pq.top();
    }
};