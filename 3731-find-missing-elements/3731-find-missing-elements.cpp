class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        bool present[101] = {false};
        vector<int> ans;
        int maxval = 0,minval = 101;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]>maxval) maxval = nums[i];
            if(nums[i]<minval) minval = nums[i];
            present[nums[i]] = true;
        }
        for(int j=minval;j<=maxval;j++)
        {
            if(!present[j]) ans.push_back(j);
        }
        return ans;
    }
};