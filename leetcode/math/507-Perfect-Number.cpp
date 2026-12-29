class Solution {
public:
    bool checkPerfectNumber(int num) {
        int dig=0;
        for(int i=1; i<=num/2; i++)
        {
            if(num%i == 0)
            dig = dig+i;
        }

        if(num == dig)
        return true;
        else
        return false;
    }
};