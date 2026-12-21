class Solution {
public:
    string clearDigits(string s) {
        stack<char> st;
        string news="";
        for(int i=0;i<s.size();i++)
        {
            if(s[i]>=48 and s[i]<=57)
            {
                st.pop();
            }
            else{
                st.push(s[i]);                
            }            
            
        }
        while(!st.empty())
        {
            news+= st.top();
            st.pop();
        }
        reverse(news.begin(),news.end());
        return news;
    }
};