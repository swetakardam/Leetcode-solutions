class Solution {
public:
    long long spf(long long x) {
        for (long long i = 2; i * i <= x; i++) {
            if (x % i == 0) {
                return i;
            }
        }
        return x;
    }

    long long minimumMaxValue(int n, int index, int value) {
        if (value == 1) 
        return -1;

        long long p = spf(value);

        if (index > 0) {
            long long leftAns = value - p - 2LL * (index - 1);
            if (leftAns <= 0) 
            return -1;
        }

        long long rightAns = value;
        long long rightElements = n - 1 - index;
        
        if (rightElements > 0) {
            rightAns = value + p + 2LL * (rightElements - 1);
        }

        return rightAns;
    }
};
