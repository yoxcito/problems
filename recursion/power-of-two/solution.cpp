class Solution {
public:
    bool isPowerOfTwo(int n) {
        // solved using bit manipulation 😝 
        // Thanks to Pallavi mam
        return n > 0 && (n & (n-1)) == 0;
    }
};