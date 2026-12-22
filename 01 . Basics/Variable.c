//This program covers the major C data types, including int, short, long, long long, float, double, long double, char, and unsigned types.

#include <stdio.h>
int main() {

    // Integer Data Types
    short int a = 10;
    int b = 100;
    long int c = 100000L;
    long long int d = 123456789LL;
    // Unsigned Integer Data Types
    unsigned int e = 200;
    unsigned long int f = 500000UL;
    unsigned long long int g = 123456789ULL;
    // Floating Point Data Types
    float h = 10.5f;
    double i = 123.456;
    long double j = 123.456789L;
    // Character Data Type
    char k = 'A';
    unsigned char l = 'B';
    // String
    char name[] = "Purva";

    // Printing All Variables
    printf("SHORT INT = %hd\n", a);
    printf("INT = %d\n", b);
    printf("LONG INT = %ld\n", c);
    printf("LONG LONG INT = %lld\n", d);

    printf("UNSIGNED INT = %u\n", e);
    printf("UNSIGNED LONG INT = %lu\n", f);
    printf("UNSIGNED LONG LONG INT = %llu\n", g);

    printf("FLOAT = %f\n", h);
    printf("DOUBLE = %lf\n", i);
    printf("LONG DOUBLE = %Lf\n", j);

    printf("CHAR = %c\n", k);
    printf("UNSIGNED CHAR = %c\n", l);

    printf("STRING = %s\n", name);

    return 0;
}

//output:
/*SHORT INT = 10
INT = 100
LONG INT = 100000
LONG LONG INT = 123456789
UNSIGNED INT = 200
UNSIGNED LONG INT = 500000
UNSIGNED LONG LONG INT = 123456789
FLOAT = 10.500000
DOUBLE = 123.456000
LONG DOUBLE = 123.456789
CHAR = A
UNSIGNED CHAR = B
STRING = Purva
*/
