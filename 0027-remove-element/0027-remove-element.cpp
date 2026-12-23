class Solution {
public:
    int removeElement(vector<int>& nums, int val) {

        // approach : two pointer (fast + slow)
        
         int i = 0;  // Tracks position for valid elements

        for (int j = 0; j < nums.size(); j++) {

            if (nums[j] != val) {
                nums[i] = nums[j];
                i++;
            }
        }

        return i;
    }
};