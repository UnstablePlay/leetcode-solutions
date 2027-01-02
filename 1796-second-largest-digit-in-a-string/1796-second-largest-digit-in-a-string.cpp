class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int seclargest = -1;
        for(int i=0;i<s.size();i++)
        {
            char c = s[i];
            if(isdigit(c))
            {
                int d = c-'0';
                if(d>largest)
                {
                    seclargest = largest;
                    largest = d;
                }
                else if(d<largest && d>seclargest)
                {
                    seclargest = d;
                }
                else 
                {
                    continue;
                }
            }
            else
            {
                continue;
            }
        }
        return seclargest;
    }
};