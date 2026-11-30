class Solution {
public:
    int countDigits(int num) {
        if(num<9) return 1;
        int a = num,count = 0;
        while(a!=0) {
            int digit = a % 10;
            a /= 10;
            if(num % digit == 0) count++;
        }
        return count;
    }
};