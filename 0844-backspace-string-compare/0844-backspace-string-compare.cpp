class Solution {
public:
    bool backspaceCompare(string s, string t) {
        stack<char>st1;
        stack<char>st2;
        for(int i=0;i<s.size();i++)
        {            
            if(s[i] == '#'){
                if(st1.empty()) continue;
                st1.pop();
            }
            else st1.push(s[i]);
        }
        for(int j=0;j<t.size();j++)
        {            
            if(t[j] == '#'){
                if(st2.empty()) continue;
                st2.pop();
            }
            else st2.push(t[j]);
        }
        string s1 ="",s2 ="";
        while(!st1.empty())
        {
            s1 += st1.top();
            st1.pop();
        }
        while(!st2.empty())
        {
            s2 += st2.top();
            st2.pop();
        }
        return s1 == s2;
    }
};