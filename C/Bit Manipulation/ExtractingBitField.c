#include <stdio.h>
#include <stdint.h>


/*
 * Bit-field extraction:
 *
 *        Number
 *           │
 *           ▼
 *   Shift the desired field
 *       to bit position 0
 *           │
 *           ▼
 *     Create a mask of
 *       `width` 1's
 *           │
 *           ▼
 *    AND with the mask
 *           │
 *           ▼
 *     Extracted field
 *
 * Mask:
 *     (1U << width) - 1
 *
 * Example: width = 4
 *     1U << 4 = 10000
 *     10000 - 1 = 01111
 *
 * Therefore:
 *     field = (Number >> start_bit) & ((1U << width) - 1);
 */

int main()
{
    uint32_t Number = 0b00000000000000000000001101000000 ;

    uint8_t StartBit = 6;
    uint8_t EndBit   = 9;

    uint8_t Width = EndBit - StartBit + 1;
    uint32_t Mask = (1U << Width) - 1;

    uint32_t Bitfield = (Number >> StartBit) & Mask;

    printf("%u\n",Bitfield) ;
}

