#include <stdio.h>

int main() {
    int count = 0;
    for (int n = 12001; ; n++) {
        if ( ((n+1)*(n+6)) % 21 == 0 ) {
            count++;
            if (count == 120) {
                printf("Phan tu thu 120 cua A \\ B = %d\n", n);
                break;
            }
        }
    }
    return 0;
}