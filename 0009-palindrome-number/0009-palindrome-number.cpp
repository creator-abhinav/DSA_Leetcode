class Solution {
public:
    int reverse(int x){
        long long int reverse = 0;
        while(x){
            int digit = x%10;
            reverse = (reverse*10) + digit;
            x = x/10;
        }
        return reverse;
    }
    bool isPalindrome(int x) {
        int ans = reverse(x);
        if (x <0){
            if ((-ans) == x ){
                return true;
            }
            else{
                return false;
            }
        }
        else{
            if ((ans) == x ){
                return true;
            }
            else{
                return false;
            }

        } 
    }
};