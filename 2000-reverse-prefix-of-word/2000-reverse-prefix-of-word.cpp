class Solution {
public:
    string reversePrefix(string word, char ch) {
        stack<char>st;
        string news ="";
        int a =0;
        bool found = false;
        for(int i=0;i<word.size();i++)
        {
            if(word[i] == ch)
            {
                st.push(ch);
                found = true;
                a = i;
                break;
            }
            else
            {
                st.push(word[i]);
            }
        }
        if(!found) return word;
        while(!st.empty())
        {
            news += st.top();
            st.pop();
        }
        news += word.substr(a+1);
        return news;
    }
};