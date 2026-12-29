class Solution {
public:
    bool detectCapitalUse(string word) {
        int Lcount=0,Scount=0;
        char s = word[0];
        if(word.size()==1) return true;
                
        for(int i=1;i<word.size();i++)
        {
            if(isupper(word[i])) Lcount++;
            else Scount++;
        }
        if(isupper(s) && Scount != 0 && Lcount==0)
        {
            return true;
        }
        else if (!isupper(s) && Scount!=0 && Lcount==0)
        {
            return true;
        }
        else if(isupper(s) && Lcount!=0 && Scount ==0)
        {
            return true;
        }
        else 
        {
            return false;
        }        
    }
};