#include <stdio.h>
#include <stdint.h>

// n & (n-1)  removes exactly one set bit—the lowest/rightmost set bit.
/*
    Basically on each step the lowest set bit replenishes
*/


uint8_t CountingSetBits(uint32_t num)
{
    uint8_t SetBits = 0 ;

    while(num!=0)
    {
        num &= num-1 ;
        SetBits+=1   ;
    }

    return SetBits   ;
}

int main()
{
    uint32_t Number = 0b10101010;

    if(CountingSetBits(Number)%2==0)
    {
        printf("Even Parity.\n") ;
    }else{
        printf("Odd Parity .\n")  ;
    }

    return 0 ;
}