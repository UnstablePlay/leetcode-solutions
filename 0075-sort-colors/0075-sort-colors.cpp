class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n[3]={0};
        for(int i=0;i<nums.size();i++)
        {
            n[nums[i]]++;
        }
        int pos =0;
        int k=0;
        while (k<3)
        {
            while(n[k]>0)
            {
                nums[pos] = k;
                pos++;
                n[k]--;
            }
            k++;
        }
    }
};