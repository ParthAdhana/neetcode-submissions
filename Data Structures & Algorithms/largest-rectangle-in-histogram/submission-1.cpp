class Solution {
public:
    int largestRectangleArea(vector<int>& height) {
        // ngl,ngr
        int n = height.size();

        vector<int> nsr(n), nsl(n);
        stack<int> stk;

        // Nearest Smaller to Left
        for (int i = 0; i < n; i++)
        {
            while (!stk.empty() && height[stk.top()] >= height[i])
            {
                stk.pop();
            }

            if (!stk.empty())
                nsl[i] = stk.top();
            else
                nsl[i] = -1;

            stk.push(i);
        }

        // Clear stack
        while (!stk.empty())
            stk.pop();

        // Nearest Smaller to Right
        for (int i = n - 1; i >= 0; i--)
        {
            while (!stk.empty() && height[stk.top()] >= height[i])
            {
                stk.pop();
            }

            if (!stk.empty())
                nsr[i] = stk.top();
            else
                nsr[i] = n;

            stk.push(i);
        }
        
        int ans=0;
        for(int i=0;i<n;i++)
        {
            int width = nsr[i] - nsl[i] - 1;
            ans=max(ans,height[i]*width);
        }
        return ans;
    }
};
