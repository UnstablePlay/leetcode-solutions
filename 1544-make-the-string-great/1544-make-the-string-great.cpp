class Solution {
public:
    string makeGood(string s) {
       stack<char> st;
       string news = "";
       for(int i=0;i<s.size();i++)
       {
        if(st.empty()){
            st.push(s[i]);
            continue;
        }
        if(st.top()!= s[i] && tolower(st.top()) == tolower(s[i]))
        {
            st.pop();
        }
        else
        {
            st.push(s[i]);
        }
       } 
       while(!st.empty())
       {
        news += st.top();
        st.pop();
       }
       reverse(news.begin(),news.end());
       return news;
    }
};