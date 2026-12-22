class Solution {
public:
    int getSum(int a, int b) {
        int car = 0;
        int res = 0;
        for (int i = 0; i<32; i++){
            int a_bit = (a >> i) & 1;
            int b_bit = (b >> i) & 1;
            int cur_bit = a_bit ^ b_bit ^ car;
            car = ((a_bit xor b_bit) & car) | (a_bit & b_bit);
            if (cur_bit){
                res |= (1<<i);
            }
        }

        if (res > 0x7FFFFFFF) {
            res = ~(res ^ 0xFFFFFFFF);
        }

        return res;
    }
};
