#include <stdio.h>

int main() {
    int bit[7], hc[12];

    printf("Enter the 7-bit data:\n");
    for (int i = 0; i < 7; i++) {
        printf("Enter bit %d: ", i + 1);
        scanf("%d", &bit[i]);
    }

    hc[3]  = bit[0];
    hc[5]  = bit[1];
    hc[6]  = bit[2];
    hc[7]  = bit[3];
    hc[9]  = bit[4];
    hc[10] = bit[5];
    hc[11] = bit[6];

    hc[1] = hc[3] ^ hc[5] ^ hc[7] ^ hc[9] ^ hc[11];        // Checks positions 1, 3, 5, 7, 9, 11
    hc[2] = hc[3] ^ hc[6] ^ hc[7] ^ hc[10] ^ hc[11];       // Checks positions 2, 3, 6, 7, 10, 11
    hc[4] = hc[5] ^ hc[6] ^ hc[7];                         // Checks positions 4, 5, 6, 7
    hc[8] = hc[9] ^ hc[10] ^ hc[11];                       // Checks positions 8, 9, 10, 11

    
    printf("The Hamming code for the user input is: ");
    for (int i = 1; i <= 11; i++) {
        printf("%d", hc[i]);
    }
    printf("\n");

    return 0;
}
