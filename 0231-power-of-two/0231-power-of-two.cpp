class Solution {
    double check(double x) {
        if(x<1.0) return false;
        if(x==1.0) return true;
        return check(x/2.0);
    }
public:
    bool isPowerOfTwo(int n) {
        if(n==1) return true;
        if(n==0) return false;
        if(n<0) return false;
        if(n>1 && n%2!=0) return false;
        double x = (double)n;
        return check(x);
    }
};