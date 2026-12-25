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
uint16_t convert_to_binary(int16_t address);


int main() {
  
  uint16_t requested_address;

 printf("Request a row so as you can activate the wordline to ON: ");
 scanf("%d\n" requested_address);
 
 

 return 0;
}
