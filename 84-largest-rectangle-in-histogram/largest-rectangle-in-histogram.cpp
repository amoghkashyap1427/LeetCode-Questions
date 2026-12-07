class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        int finalArea = 0;
        vector<int>nextS(n, -1);
        vector<int>prevS(n, -1);
        stack<int>s;
        for(int i=n-1; i>=0; i--){
            while(!s.empty() && heights[s.top()]>=heights[i])
                s.pop();
            nextS[i] = (s.empty()) ? n : s.top();
            s.push(i);
        }
        stack<int>st;
        for(int i=0; i<n; i++){
            while(!st.empty() && heights[st.top()]>=heights[i])
                st.pop();
            prevS[i] = (st.empty()) ? -1 : st.top();
            st.push(i);
        }
        for(int i=0; i<n; i++){
            int currentArea = heights[i]*(nextS[i]-prevS[i]-1);
            finalArea = max(finalArea, currentArea);
        }
        return finalArea;
    }
};