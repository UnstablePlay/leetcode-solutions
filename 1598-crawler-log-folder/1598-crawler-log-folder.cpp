class Solution {
public:
    int minOperations(vector<string>& logs) {
       stack<string>st;
       int n = logs.size();
       int count =0;
       for(int i=0;i<n;i++)
       {
        if(logs[i] == "./") continue;
        else if (logs[i] == "../")
        {
            if(count == 0) continue;
            st.pop();
            count--;
        }
        else
        {
            st.push(logs[i]);
            count++;
        }
        
       }
       return count;
    }
};