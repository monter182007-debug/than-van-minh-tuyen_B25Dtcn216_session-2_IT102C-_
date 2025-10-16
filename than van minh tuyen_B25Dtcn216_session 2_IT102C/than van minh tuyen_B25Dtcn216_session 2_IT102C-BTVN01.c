#include <stdio.h>

int main() {
    short a = -12345;                      // Kieu short: so nguyen nho (2 bytes)
    int b = 123456;                        // Kieu int: so nguyen thong thuong (4 bytes)
    long c = 123334345L;                   // Kieu long: so nguyen lon hon int (4 hoac 8 bytes)
    long long d = 13345454545455LL;        // Kieu long long: so nguyen rat lon (8 bytes)
    unsigned short e = 65000;              // Kieu unsigned short: so nguyen khong dau (2 bytes)
    unsigned long g = 3000000000UL;        // Kieu unsigned long: so nguyen khong dau lon hon int (4-8 bytes)
    unsigned int f = 4000000000U;          // Kieu unsigned int: so nguyen khong dau (4 bytes)
    unsigned long long h = 188888888888899ULL; // Kieu unsigned long long: so nguyen rat lon khong dau (8 bytes)
    char ch = 'A';                         // Ky tu don le (1 byte)

    printf("short a = %hd\n", a);
    printf("int b = %d\n", b);
    printf("long c = %ld\n", c);
    printf("long long d = %lld\n", d);
    printf("unsigned short e = %hu\n", e);
    printf("unsigned int f = %u\n", f);
    printf("unsigned long g = %lu\n", g);
    printf("unsigned long long h = %llu\n", h);
    printf("char ch = %c\n", ch);

    return 0;
}

