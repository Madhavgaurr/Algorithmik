#include <stdio.h>
#include <stdint.h>

int main()
{
    uint32_t Number = -1 ;
    uint8_t  Position   ;

    printf("Enter the position of bit you want to clear := ") ;
    scanf("%hhu",&Position) ;
    
    Number &= ~(1U << Position) ;
    printf("%d\n" , Number) ;
}