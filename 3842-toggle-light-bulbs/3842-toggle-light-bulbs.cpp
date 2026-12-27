class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        bool present[101] = {false};        
        for(int i=0;i<bulbs.size();i++)
        {            
            if(present[bulbs[i]] == false) present[bulbs[i]] = true;
            else
            present[bulbs[i]] = false;
        }
        for(int j=0;j<101;j++)
        {
            if(present[j] == true) ans.push_back(j);
        }
        return ans;

    }
};