#include <algorithm>
#include <vector>
//---------------------------Qazi Abulaala--------------------------
using namespace std;

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = static_cast<int>(heights.size());
        vector<int> st;  // indices with strictly increasing bar heights
        st.reserve(n);

        int maxArea = 0;

        // i == n acts as a virtual sentinel bar of height 0
        for (int i = 0; i <= n; ++i) {
            int currHeight = (i == n) ? 0 : heights[i];

            while (!st.empty() && heights[st.back()] > currHeight) {
                int mid = st.back();
                st.pop_back();

                int height = heights[mid];
                int leftBoundary = st.empty() ? -1 : st.back();
                int width = i - leftBoundary - 1;

                maxArea = max(maxArea, height * width);
            }

            st.push_back(i);
        }

        return maxArea;
    }
};


//Complexity AnalysisTime Complexity: $O(n)$, where $n$ is heights.size(). 
//Each index from 0 to n is pushed onto the stack once and popped at most once.
//Space Complexity: $O(n)$ in the worst case when the histogram heights are strictly increasing.