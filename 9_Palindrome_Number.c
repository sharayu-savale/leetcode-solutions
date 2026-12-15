
#include <stdbool.h>
bool isPalindrome(int x) 
    

{
    int digit;
    long long reverse = 0;
    int originalnumber;

        originalnumber = x;

    
    if(x<0)
    {
        return false;
    }
    else
    {
            while(x>0)
        {
        digit = x % 10;
        reverse = reverse * 10 +digit;
        x = x /10;
        }

        if(originalnumber == reverse)
            {
                return true;
            }
        else
            {
                return false;
            }
    }
}