class Solution {
    // This is a O(1) SC soln. Basis solution would be to use hashmap to calculate maxleft and maxright array
public:
    int trap(vector<int>& height) {
        int n = height.size(), water = 0;
        int left = 0, right = n-1;
        int maxLeft = 0, maxRight = 0;

        while(left <= right) {
            // cur left height is smaller than cur right height.
            // jsut check if cur left side is smaller than maxLeft or not.
            if(height[left] <= height[right]) {

                if(height[left] >= maxLeft) maxLeft = height[left];
                else water += (maxLeft - height[left]);

                left++;
                // I am doing left++ only when some greater right height exist. So for some leftmax we would have done left++ for some greater height that existed.
            }
            else {
                if(height[right] >= maxRight) maxRight = height[right];
                else water += (maxRight - height[right]);
                right--;
            }
        }

        return water;
    }
};