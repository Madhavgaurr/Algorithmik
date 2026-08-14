#include <stdio.h>
#include <stdint.h>

int main()
{
    uint32_t Number  ;

    printf("Enter any number to check if power of 2 := ") ;
    scanf("%u",&Number) ;

    /*
    
    n & (n - 1) clears the lowest set bit.

    If n & (n - 1) becomes 0, then n originally had only one
    set bit, which means n is a power of 2.
    
    */

    if((Number>0) && (Number&(Number-1))==0)
    {
        printf("Number is a power of 2 .\n") ;
    }else{
        printf("Number is not a power of 2 .\n") ;
    }



    return 0 ;
}