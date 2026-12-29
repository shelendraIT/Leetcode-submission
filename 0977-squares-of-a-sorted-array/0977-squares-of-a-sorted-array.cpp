class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums)
     {
            vector<int> res(nums.size(),0); //vector<data_type> vector_name(size, initial_value);
            int n = nums.size();
            int i = 0;
            int j = n - 1;

            for(int k = nums.size()-1; k>=0; k--)
        {

            // Two Pointer approach


            //abs convert to positive and absolute value 
            //then comparison i >j increase i
            //  if J>i decrease j
            //then squaring and store them in res (vector)

            if (abs(nums[i]) > abs(nums[j])) {
                res[k] = nums[i] * nums[i];
                i++;

            } else{
                res[k] = nums[j] * nums[j];
                j--;
            }

        }
        return res;
    }
};