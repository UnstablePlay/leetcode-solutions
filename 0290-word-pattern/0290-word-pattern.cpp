class Solution {
public:
    bool wordPattern(string pattern, string s) {
        vector<string> words;
        unordered_map<char,string>s1;
        unordered_map<string,char>s2;
        int lastspace=0;
        for(int i=0;i<s.size();i++)
        {
            if(s[i] == ' ')
            {
                words.push_back(s.substr(lastspace,i-lastspace));
                lastspace = i+1;
            }
        }
        words.push_back(s.substr(lastspace));
        if(words.size()!=pattern.size()) return false;       
        for(int i=0;i<pattern.size();i++)
        {
            char c = pattern[i];
            string w = words[i];
            if(s1.count(c)==1 && s1[c]!= w) return false;
            if(s2.count(w) == 1 && s2[w]!= c) return false;
            s1[c] = w;
            s2[w] = c;
        }
        return true;
    }
};