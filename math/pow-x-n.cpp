// TC  O(1) library call
// SC  O(1)

class Solution {
public:
    double myPow(double x, int n) {
        
        if(n==0) return 1.0;

        else if(n>0){

            return pow(x,n);
        }

        else{

            return 1/pow(x,-(long long)n);
        }
    }
};
