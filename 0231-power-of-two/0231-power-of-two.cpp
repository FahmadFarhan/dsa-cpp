class Solution {
    bool check(int x) {
        if(x<1) return false;
        if(x==1) return true;
        if(x%2!=0) return false;
        return check(x/2.0);
    }
public:
    bool isPowerOfTwo(int n) {
        if(n==1) return true;
        if(n==0) return false;
        if(n<0) return false;
        if(n>1 && n%2!=0) return false;
        return check(n);
    }
};