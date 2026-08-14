#include <stdio.h>
#include <stdint.h>

int main()
{
    uint32_t Number = 0 ;
    uint8_t  Position   ;

    printf("Enter the position of bit you want to toggle := ") ;
    scanf("%hhu",&Position) ;
    
    Number ^= (1U << Position) ;
    printf("%u\n" , Number) ;
}