class Solution {
public:
    int minOperations(vector<string>& logs) {       
       int n = logs.size();
       int count =0;
       for(int i=0;i<n;i++)
       {
        if(logs[i] == "./") continue;
        else if (logs[i] == "../")
        {
            if(count == 0) continue;            
            count--;
        }
        else
        {            
            count++;
        }
        
       }
       return count;
    }
};