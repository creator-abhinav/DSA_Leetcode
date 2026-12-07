#include<cmath>
using namespace std;
class Solution {
public:
    int hammingWeight(int n) {
         //n = 10 , binary = 1010
        int c=0;
        while (n){
            if ((n%2) == 1){
                c++;
            }
            n/=2;
        }
        return c;
    }   
};