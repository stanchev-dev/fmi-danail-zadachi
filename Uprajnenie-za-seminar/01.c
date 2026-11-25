#include <stdio.h>

int changeBit(unsigned num, unsigned pos)
{
    int reversedBit = (1 << pos);
    
    return num ^ reversedBit;
}

int main()
{
    unsigned int n, position;
    
    scanf("%u %u", &n, &position);
    
    printf("%d", changeBit(n, position));
    return 0;
}
