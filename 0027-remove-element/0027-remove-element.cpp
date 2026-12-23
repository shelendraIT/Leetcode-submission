class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        // approach : sort array then find first and lat index of value and then move them to last of array

    // sorting the array because order doesn't matter
    sort(nums.begin(), nums.end());


    //first we find the index where copies of val start
    int i = 0; 

    while(i<nums.size() && nums[i] != val){
        i++;
    }

    // return i, if i is equal to nums.size()

    if(i == nums.size()){
        return i;

    }

    // find the index containing copies of val

    int j = i;
    while(j<nums.size() && nums[j] == val){
        j++;
    }
     // i tp j-1;

     if(j == nums.size())
    {
        //first i values are not equal to val
        // copies of val from ith index till the end of the array
        return i;
    }

    // copy non val values from jth index to ith index
    while(j<nums.size()){
        nums[i] = nums[j];
        i++;
        j++;
    }
    return i;

    }
};