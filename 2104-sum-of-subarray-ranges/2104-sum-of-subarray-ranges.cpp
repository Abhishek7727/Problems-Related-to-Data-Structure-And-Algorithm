class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        vector<int> pse(n, -1), nse(n, n);
        vector<int> pge(n, -1), nge(n, n);
        stack<int> st;

        // Previous Smaller Element (PSE)
        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] >= nums[i])
                st.pop();

            if(!st.empty())
                pse[i] = st.top();

            st.push(i);
        }

        while(!st.empty()) st.pop();

        // Next Smaller Element (NSE)
        for(int i = n-1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] > nums[i])
                st.pop();

            if(!st.empty())
                nse[i] = st.top();

            st.push(i);
        }

        while(!st.empty()) st.pop();

        // Previous Greater Element (PGE)
        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] <= nums[i])
                st.pop();

            if(!st.empty())
                pge[i] = st.top();

            st.push(i);
        }

        while(!st.empty()) st.pop();

        // Next Greater Element (NGE)
        for(int i = n-1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] < nums[i])
                st.pop();

            if(!st.empty())
                nge[i] = st.top();

            st.push(i);
        }

        // Contribution Calculation
        long long minSum = 0, maxSum = 0;

        for(int i = 0; i < n; i++) {
            long long leftMin = i - pse[i];
            long long rightMin = nse[i] - i;

            long long leftMax = i - pge[i];
            long long rightMax = nge[i] - i;

            minSum += 1LL * nums[i] * leftMin * rightMin;
            maxSum += 1LL * nums[i] * leftMax * rightMax; 
        }

        return maxSum - minSum;
    }
};