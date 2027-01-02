class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        vector<int> ans(temp.size(),0);
        stack<int> st;
        int n;
        for(int i=0;i<temp.size();i++)
        {
            while(!st.empty() && temp[st.top()] < temp[i])
            {
                n = st.top();
                ans[n] = i-n;
                st.pop();
            }
            st.push(i);
        }
        return ans;
        
        
    }
};