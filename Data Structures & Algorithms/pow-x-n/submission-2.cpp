class Solution {
public:
    double myPow(double x, int n) {
        double res = x;
        if (n > 0){
        for (int i = 0; i<n-1; i++){
            res *= x;
        }
        }
        if (n<0){
            n *= -1;
            res = 1.0/x;
            for (int i = 0; i<((n-1)); i++){
            res /= x;
        }
        }
        if (n==0) return 1;
        return res;
    }
};
