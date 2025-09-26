#include <stdio.h>
int isPrime(int x) {
    if (x < 2) return 0;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return 0;
    }
    return 1;
}

int inC(int n) {
    int count = 0, temp = n;
    for (int p = 2; p <= temp; p++) {
        if (isPrime(p) && temp % p == 0) {
            count++;
            while (temp % p == 0) temp /= p;
        }
    }
    return (count == 3 && temp == 1);
}


int main() {
     int count = 0;
    for (int n = 0; n <= 12000; n++) {
        if (inC(n)) {   // n ? B n C
            count++;
            if (count == 120) {
                printf("Phan tu thu 120 cua B n C = %d\n", n);
                break;
            }
        }
    }
    return 0;
}
    
   