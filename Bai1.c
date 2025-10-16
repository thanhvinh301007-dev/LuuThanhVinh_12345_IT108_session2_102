#include <stdio.h>

int main() {
    short a = 10; // short: so nguyen nho, 2 byte
    int b = 100; // int: so nguyen thong thuong, 4 byte
    long c = 1000L; // long: so nguyen lon hon int, 4 hoac 8 byte tuy he thong
    long long d = 10000LL; // long long: so nguyen rat lon, 8 byte
    unsigned short ua = 20;// unsigned short: so nguyen khong dau, 2 byte
    unsigned int ub = 200;// unsigned int: so nguyen khong dau, 4 byte
    unsigned long uc = 2000UL;// unsigned long: so nguyen khong dau, 4 hoac 8 byte
    unsigned long long ud = 20000ULL; // unsigned long long: so nguyen khong dau rat lon, 8 byte
    char ch = 'A'; // char: ky tu, 1 byte

    printf("short a = %d\n", a); // in bien a
    printf("int b = %d\n", b); // in bien b
    printf("long c = %ld\n", c);// in bien c
    printf("long long d = %lld\n", d); // in bien d
    printf("unsigned short ua = %hu\n", ua); // in bien ua
    printf("unsigned int ub = %u\n", ub);  // in bien ub
    printf("unsigned long uc = %lu\n", uc); // in bien uc
    printf("unsigned long long ud = %llu\n", ud); // in bien ud
    printf("char ch = %c\n", ch);  // in bien ch

    return 0; // ket thuc chuong trinh
}

