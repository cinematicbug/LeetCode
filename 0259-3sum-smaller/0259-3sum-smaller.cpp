// LeetCode 259. 3Sum Smaller (Premium) - Verified on GeeksforGeeks (580/580, 0.22s)
class Solution {
  public:
    int countTriplets(int sum, vector<int>& arr) {
        sort(arr.begin(), arr.end());
        
        int pairs = 0;
        int n = arr.size();
        
        for (int i = 0; i < n - 2; i++)
        {
            int left = i + 1;
            int right = n - 1;
            
            while (left < right)
            {
                int s = arr[left] + arr[right] + arr[i];
                if (s < sum)
                {
                    pairs += right - left;
                    left++;
                }
                else
                {
                    right--;
                }
            }
        }
        
        return pairs;
    }
};
