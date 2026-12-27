/* This is the file that contains the dram simulation of a row decoder for a 16 bit * 16 bit cell array 
** 25 December 2026
** Authored by: David Mmari
** For practice purpose(Learning purpose to understand the logic behind row decoder inside a DRAM cell */

#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

#define ADDRESS_BITS 16
#define NUM_ROWS (1U << ADDRESS_BITS)

void convert_to_binary(uint16_t decimal_address, bool address_wires[ADDRESS_BITS]);
void row_decoder_16bit(uint16_t address, uint8_t wordlines[NUM_ROWS]);
void convert_to_binary(uint16_t address, bool bits[ADDRESS_BITS]);

int main() {
  
  uint16_t requested_address;
  uint8_t wordlines[NUM_ROWS] = {0};


  printf("Request a row address (0 - 65535) to activate its wordline: ");
  if (scanf("%hu", &requested_address) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

  row_decoder_16bit(requested_address, wordlines);

 
 /* we need to have two gates AND and NOT gate to work with our input and give an output but what are our input(We just need machine code that represents a certain address */
  uint32_t active_count = 0;
  for (uint32_t row = 0; row < NUM_ROWS; row++) {
        if (wordlines[row] == 1) {
            printf("WL[%u] is ON (1)\n", row);
            active_count++;
        }
    }
    
   printf("Total active wordlines: %u\n", active_count);


 return 0;
}

void convert_to_binary(uint16_t address, bool bits[ADDRESS_BITS]) {
    for (int i = 0; i < ADDRESS_BITS; i++) {
        bits[i] = (address >> i) & 1;
    }
}

void row_decoder_16bit(uint16_t address, uint8_t wordlines[NUM_ROWS]) {
	bool A[ADDRESS_BITS];
	bool not_A[ADDRESS_BITS];
	
	convert_to_binary(address, A);
	
	for (int i = 0; i < ADDRESS_BITS; i++) {
        not_A[i] = !A[i];
    }
    
    for (uint32_t row = 0; row < NUM_ROWS; row++) {
        bool row_bits[ADDRESS_BITS];
        convert_to_binary((uint16_t)row, row_bits);

        bool gate_output = true;

        for (int bit = 0; bit < ADDRESS_BITS; bit++) {
            if (row_bits[bit] == 1) {
                gate_output = gate_output && A[bit];
            } else {
                gate_output = gate_output && not_A[bit];
            }
        }

        wordlines[row] = gate_output ? 1 : 0;
    }
}	
		
	
	
