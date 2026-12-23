class Solution {
public:
    int hammingWeight(uint32_t n) {
        int cont = 0;
        for(int i = 0; i < 32; i++){
            if((n>>i) & 1) cont++;
        }
        return cont;

    }
};
