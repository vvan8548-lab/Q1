#include <stdio.h>


int main() {
    int totalB = 12001; // s? ph?n t? t? 0 d?n 12000
    int countA = 0;

    for (int n = 0; n <= 12000; n++) {
        if ( ((n+1)*(n+6)) % 21 == 0 ) {
            countA++;
        }
    }
    printf("|B \\ A| = %d\n", totalB - countA);
    return 0;
}