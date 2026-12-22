class Solution {
public:
    int calPoints(vector<string>& op) {
        stack<int> st;
        int len = op.size();
        for(int i=0;i<len;i++)
        {
            
            if(op[i] == "C") st.pop();
            else if(op[i] == "D")
            {
                int n = st.top();
                st.push(n*2);
            }
            else if(op[i] == "+")
            {
                int a = st.top();
                st.pop();                
                int c = st.top()+a;                
                st.push(a);
                st.push(c);
            }
            else st.push(stoi(op[i]));
        }
        int sum =0;
        while(!st.empty())
        {
            sum += st.top();
            st.pop();
        }
        return sum;
        
    }
};