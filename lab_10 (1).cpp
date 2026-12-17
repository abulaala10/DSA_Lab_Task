#include <deque>
#include <vector>
//--------------------------Qazi Abulaala--------------------------
using namespace std;
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> dq;  // stores indices with decreasing nums values
        vector<int> result;
        int n = static_cast<int>(nums.size());
        if (n >= k) {
            result.reserve(n - k + 1);
        }

        for (int i = 0; i < n; ++i) {
            // 1. Remove indices outside the current window [i - k + 1, i]
            if (!dq.empty() && dq.front() <= i - k) {
                dq.pop_front();
            }

            // 2. Pop smaller or equal elements from the back to keep values decreasing
            while (!dq.empty() && nums[dq.back()] <= nums[i]) {
                dq.pop_back();
            }

            // 3. Push current index
            dq.push_back(i);

            // 4. Record the maximum once the first full window of size k is formed
            if (i >= k - 1) {
                result.push_back(nums[dq.front()]);
            }
        }

        return result;
    }
};

//Time Complexity: $O(n)$, where $n$ is nums.size(). Each index is pushed once and popped at most once from the deque.
// Space Complexity: $O(k)$ auxiliary space for dq holding at most k indices (plus $O(n - k + 1)$ for result).