#include <stdio.h>
#include <stdint.h>

int main()
{
    int data = 10    ;

    int* ptr = &data ;

    printf("%d \n",*ptr) ;

    return 0 ;
}