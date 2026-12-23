class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {

            //1. Traverse the array.
            // 2. Check whether the current element already exists in the set.
            // 3. If it exists, return true.
            // 4. Otherwise, insert it into the set.
            // 5. If traversal finishes, return false

       unordered_set<int> st;
       for(int i = 0; i<nums.size(); i++){
        if(st.find(nums[i]) != st.end()){
            return true;
        }
        st.insert(nums[i]);
       }
       return false;
    }
};