class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        unsigned int res = 0;
        for (int i = 0; i<32; i++){
            res += ((1) & (n>>i)) << (31-i);
        }
        return res;
    }
};
