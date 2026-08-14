#include <stdio.h>
#include <stdint.h>

int main()
{
    uint32_t Number  ;

    printf("Enter any number to check odd or even := ") ;
    scanf("%u",&Number) ;

    if(Number&1)
    {
        printf("Number is Odd .\n") ;
    }else{
        printf("Number is Even .\n") ;
    }

    return 0 ;
}