class Solution {
public:
    int singleNumber(vector<int>& nums) {
       int result = 0;
 
        for (int bit = 0; bit < 32; ++bit) {
            int bitCount = 0;
 
            // Count how many values have the current bit set.
            for (int num : nums) {
                if ((num >> bit) & 1) {
                    ++bitCount;
                }
            }
 
            // Triplicated values contribute a multiple of 3.
            if (bitCount % 3 != 0) {
                result |= (1 << bit);
            }
        }
 
        return result;
    }
};