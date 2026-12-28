class Solution {
public:
    bool isPalindrome(int x) {
        int n = x;
        long rev=0;
        while(n>0)
        {
            int digit = n%10;
            rev = 10*rev + digit;
            n=n/10;
        }

        if(x == rev)
        return true;
        else
        return false;
        
    }
};