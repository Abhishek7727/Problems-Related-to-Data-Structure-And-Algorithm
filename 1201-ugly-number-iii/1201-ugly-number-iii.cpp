class Solution {
public:
     long long gcd(long long x, long long y) {
        return y == 0 ? x : gcd(y, x % y);
    }
    long long lcm(long long x, long long y) {
        return x / gcd(x, y) * y;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long A=a,B=b,C=c;
        long long ab=lcm(A,B),ac=lcm(A,C),bc=lcm(B,C), abc=lcm(ab,C);

        long long low=1, high=2000000000;

        while(low<high)
        {
            long long mid=low+(high-low)/2;
            long long count=mid/A+mid/B+mid/C-mid/ab-mid/bc-mid/ac+mid/abc;
            if(count>=n)
            high=mid;
            else
            low=mid+1;
        }
        return (int)high;
        
    }
};