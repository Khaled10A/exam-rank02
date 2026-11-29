
unsigned int lcm(unsigned int a, unsigned int b)
{
    unsigned int x;
    unsigned int y;
    unsigned int temp;
    unsigned int gcd;

    if (a == 0 || b == 0)
        return(0);
    
    x = a;
    y = b;
    while (y != 0)
    {
        temp = y;
        y = x % y;
        x = temp;
    }
    gcd = x;
    return((a / gcd) * b);
}

#include <stdio.h>

int main(void)
{
    printf("%u\n", lcm(4, 6));    // 12
    printf("%u\n", lcm(12, 18));  // 36
}