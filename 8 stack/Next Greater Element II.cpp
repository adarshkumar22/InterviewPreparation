class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        stack<int> st;
        vector<int> ans(n);

        // Push the array from behind such that you can replicate the circular array for last index. As 0th index will be the top element
        for(int i = n-1; i >= 0; i--) st.push(nums[i]);
        
        for(int i = n-1; i >= 0; i--) {
            if(st.empty() == true) {
                ans[i] = -1;
                st.push(nums[i]);
            }
            else if(st.top() > nums[i]) {
                ans[i] = st.top();
                st.push(nums[i]);
            }
            else {
                while(st.empty()==false && st.top() <= nums[i]) {
                    st.pop();
                }
                if(st.empty()) ans[i] = -1;
                else ans[i] = st.top();
                st.push(nums[i]);
            }
        }
        
        return ans;
    }
};