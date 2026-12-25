/* This is the file that contains the dram simulation of a row decoder for a 16 bit * 16 bit cell array 
** 25 December 2026
** Authored by: David Mmari
** For practice purpose(Learning purpose to understand the logic behind row decoder inside a DRAM cell */

#include <stdio.h>
#include <stdbool.h>

#define ADDRESS_BITS 16
#define NUM_ROWS (1U << ADDRESS_BITS)

void convert_to_binary(uint16_t decimal_address, bool address_wires[ADDRESS_BITS]);
void row_decoder_16bit(uint16_t address, uint8_t wordlines[NUM_ROWS]);
void convert_to_binary(uint16_t address, bool bits[ADDRESS_BITS]);

int main() {
  
  uint16_t requested_address;

 printf("Request a row address so as you can activate the wordline to ON: ");
 scanf("%d\n" requested_address);
 
 /* we need to have two gates AND and NOT gate to work with our input and give an output but what are our input(We just need machine code that represents a certain address */
 

 return 0;
}

void convert_to_binary(uint16_t address, bool bits[ADDRESS_BITS]) {
    for (int i = 0; i < ADDRESS_BITS; i++) {
        bits[i] = (address >> i) & 1;
    }
}
