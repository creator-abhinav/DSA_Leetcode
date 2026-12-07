class Solution {
public:
    int bitwiseComplement(int n) {
        int ans = 0 , p = 1;
        if (n==0){
            return 1;
        }
        while (n>0){
            int digit = n&1;
            if (digit == 1){
                digit = 0;
                ans = ans + (digit*p);
            }
            else{
                digit = 1;
                ans = ans + (digit*p);
            }
            p = p*2;
            n = n>>1;
        }
        return ans;
    }
};
