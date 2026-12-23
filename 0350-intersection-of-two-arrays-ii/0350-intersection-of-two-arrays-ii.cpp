class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
            // approach : hashing approach
        int freqArr[1001] = {0};

        // Calculate frequency of nums1
        for (int num : nums1) {
            freqArr[num]++;
        }

        vector<int> ans;

        // Find common elements
        for (int num : nums2) {
            if (freqArr[num] > 0) {
                ans.push_back(num);
                freqArr[num]--;
            }
        }

        return ans;
    }
};