class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        // my approach works for only small numbers
        // to store digits in a number
        // +1 to n
        // extreaction of digits


        //reverse traversal 
        // tc = 0(n);
        // sc = 0(1)

        //For problems involving incrementing a number represented as an array, think about the carry first. You don't need to convert the array into an integer.

       // Understand the approach (carry propagation)

        for(int i = digits.size() - 1; i>=0; i--){

            if(digits[i] < 9){
                digits[i]++;
                return digits;
            }
                digits[i] = 0;


        }

        digits.insert(digits.begin(), 1);
        return digits;
     
    }
};