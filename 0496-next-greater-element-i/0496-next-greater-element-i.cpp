class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int> st;
        unordered_map<int,int> n;
        int i=0;
        int length = nums2.size();
        while(i<length)
        {
            int current = nums2[i];
            while(!st.empty()&&st.top()<current)
            {
                n[st.top()] = current;
                st.pop();                
            }
            st.push(current);
            i++;
        }
        for(int j=0;j<nums1.size();j++)
        {
            if(n.count(nums1[j]) == 1) nums1[j] = n[nums1[j]];
            else nums1[j] = -1;
        }        
        return nums1;
    }
};