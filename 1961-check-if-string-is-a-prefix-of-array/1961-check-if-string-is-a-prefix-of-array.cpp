class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string news = words[0];
        int i=1;
        while(news.size()<s.size() && i<words.size())
        {
            news += words[i];
            i++;

        }
        return news == s;  
    }
};