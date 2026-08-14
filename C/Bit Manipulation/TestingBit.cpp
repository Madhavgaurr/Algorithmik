#include <stdio.h>
#include <stdint.h>

int main()
{
    uint32_t Number = 128 ;
    uint8_t  Position   ;

    printf("Enter the position of bit you want to test := ") ;
    scanf("%hhu",&Position) ;
    
    uint8_t test = (Number>>(Position)) & 1U  ;
    printf("%hhu\n" , test) ;


    // 10000000 -> 01000000 -> 00100000 -> 00010000 -> 00001000 -> 00000100 -> 00000010 -> 00000001
}