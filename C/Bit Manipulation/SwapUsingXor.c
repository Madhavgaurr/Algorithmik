#include <stdio.h>
#include <stdint.h>

int main()
{
    uint32_t Number1 = 0b1011  ;  // 11
    uint32_t Number2 = 0b1101  ;  // 13

    uint32_t Mask    =  (Number1^Number2) ; //   0110

    Number1 ^= Mask  ;
    Number2 ^= Mask  ;

    printf(" Number1 is  := %u \n Number2 is  := %u \n",Number1,Number2) ;


}