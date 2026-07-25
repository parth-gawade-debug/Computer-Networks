#include <stdio.h>

int main() {
    int data_bits = 7;
    int parity_bits = 4;
    int total_bits = data_bits + parity_bits;

    int bit[7];
    int hc[12]; 

    printf("Enter the 7-bit data:\n");
    for (int i = 0; i < data_bits; i++) {
        printf("Enter bit %d: ", i + 1);
        scanf("%d", &bit[i]);
    }
    int data_idx = 0;
    for (int i = 1; i <= total_bits; i++) {
       
        if ((i & (i - 1)) == 0) {
            hc[i] = 0;
        } else {
            hc[i] = bit[data_idx++]; 
        }
    }
    for (int p = 1; p <= total_bits; p <<= 1) { 
        int parity_value = 0;
        for (int i = 1; i <= total_bits; i++) {
            
            if (i == p) continue; 
            if ((i & p) != 0) {
                parity_value ^= hc[i];
            }
        }
        hc[p] = parity_value;
    }

    printf("The Hamming code for the user input is: ");
    for (int i = 1; i <= total_bits; i++) {
        printf("%d", hc[i]);
    }
    printf("\n");

    return 0;
}
