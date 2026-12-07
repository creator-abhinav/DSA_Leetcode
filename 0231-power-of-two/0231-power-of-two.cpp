class Solution {
public:
    bool isPowerOfTwo(int n) { //n=16
        int i = 0;
        for (int i = 0 ; i<31 ; i++){
            if (pow(2 , i)==n){
                return true;
            }
        }
        return false;
    }
};